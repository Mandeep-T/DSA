int lengthOfLongestSubstring(char* s) 
{
    int n = strlen(s);
    int lastIndex[256]; // track last seen index of each character
    for (int i = 0; i < 256; i++)
    {
        lastIndex[i] = -1; // initialize to -1 (not seen yet)
    }

    int maxLen = 0;   // result
    int left = 0;     // left boundary of window

    // Traverse the string with right pointer
    for (int right = 0; right < n; right++) 
    {
        char c = s[right];

        // If character was seen and is inside current window
        if (lastIndex[(int)c] >= left) {
            // Move left boundary to exclude the previous occurrence
            left = lastIndex[(int)c] + 1;
        }

        // Update last seen index of current character
        lastIndex[(int)c] = right;

        // Update max length
        int windowLen = right - left + 1;
        if (windowLen > maxLen)
         {
            maxLen = windowLen;
        }
    }

    return maxLen;
    
}