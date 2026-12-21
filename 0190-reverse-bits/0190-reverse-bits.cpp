class Solution {
public:
    int reverseBits(int n) {
        unsigned int un = static_cast<unsigned int>(n);
        unsigned int result = 0;

        for (int i = 0; i < 32; ++i) {
            result = (result << 1) | (un & 1U);
            un >>= 1;
        }

        return static_cast<int>(result);
    }
};