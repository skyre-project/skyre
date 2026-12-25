// name: BuildHuffmanCodeTable  // src: GUESS (confidence: medium) (builds canonical code lengths via doubling chain from counts, then bit-reverses each entry's code)
#include "skd_ints.h"
// Builds a 16-bit doubling chain from counts[0..14] on the stack, then bit-reverses per-entry codes in table.
extern "C" __int16 sub_140a9cf30(__int64 table /* src: GUESS (low) */, int count /* src: GUESS (medium) */, unsigned short* counts /* src: GUESS (medium) */) {
    unsigned short nextCode[16];  // src: GUESS (medium)
    unsigned short code;  // src: GUESS (medium)
    code = 2 * counts[0];
    nextCode[1] = code;
    code = 2 * (code + counts[1]);
    nextCode[2] = code;
    code = 2 * (code + counts[2]);
    nextCode[3] = code;
    code = 2 * (code + counts[3]);
    nextCode[4] = code;
    code = 2 * (code + counts[4]);
    nextCode[5] = code;
    code = 2 * (code + counts[5]);
    nextCode[6] = code;
    code = 2 * (code + counts[6]);
    nextCode[7] = code;
    code = 2 * (code + counts[7]);
    nextCode[8] = code;
    code = 2 * (code + counts[8]);
    nextCode[9] = code;
    code = 2 * (code + counts[9]);
    nextCode[10] = code;
    code = 2 * (code + counts[10]);
    nextCode[11] = code;
    code = 2 * (code + counts[11]);
    nextCode[12] = code;
    code = 2 * (code + counts[12]);
    nextCode[13] = code;
    code = 2 * (code + counts[13]);
    nextCode[14] = code;
    code = 2 * (code + counts[14]);
    nextCode[15] = code;
    unsigned int lastCode = code;  // src: GUESS (medium)
    if (count >= 0) {
        s64 idx = 0;  // src: GUESS (medium)
        s64 last = count;  // src: GUESS (medium)
        do {
            unsigned short* entry = (unsigned short*)(table + 4 * idx);  // src: GUESS (medium)
            unsigned int len = entry[1];  // src: GUESS (medium)
            if (len) {
                // take the next canonical code for this length
                unsigned int nextVal = nextCode[len];  // src: GUESS (medium)
                nextCode[len] = nextVal + 1;
                // reverse the code bits so they can be read LSB-first
                unsigned int reversed = 0;  // src: GUESS (medium)
                int remaining = len;  // src: GUESS (medium)
                do {
                    remaining--;
                    unsigned int bit = nextVal & 1;  // src: GUESS (medium)
                    nextVal >>= 1;
                    reversed = 2 * (bit | reversed);
                } while (remaining > 0);
                lastCode = reversed >> 1;
                entry[0] = lastCode;
            }
            idx++;
        } while (idx <= last);
    }
    return lastCode;
}
