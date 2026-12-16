class Solution(object):
    def maxVowels(self, s, k):
        vowels = "aeiou"
        vowel_count = 0
        for i in range(k):
            if s[i] in vowels:
                vowel_count += 1
        max_count = vowel_count
        for i in range(k, len(s)):
            if s[i] in vowels:
                vowel_count += 1
            if s[i-k] in vowels:
                vowel_count -= 1
            max_count = max(max_count, vowel_count)
        return max_count