// name: CRC32_ComputeStringWithCase  // src: GUESS (confidence: medium) (table-driven CRC-32 over bounded string; caseMode selects tolower, toupper, or raw bytes; writes crc)
// CRC-32 over a length-bounded string with optional tolower/toupper folding; stores crc to *a1, returns byte count.
#include "global_names.h"  // global names
extern "C" __declspec(dllimport) int tolower(int);
extern "C" __declspec(dllimport) int toupper(int);
extern "C" unsigned int DAT_141a21be0[];

extern "C" unsigned int sub_140ce2350(unsigned int* crcOut /* src: GUESS (medium) */, char* str /* src: GUESS (medium) */, int maxLen /* src: GUESS (medium) */, int caseMode /* src: GUESS (medium) */) {
    unsigned int crc = 0;  // src: GUESS (high)
    int remaining = maxLen;  // src: GUESS (high)
    unsigned int count = 0;  // src: GUESS (high)
    int modeSel = caseMode - 1;  // src: GUESS (medium)
    if (modeSel) {
        if (modeSel == 1) {
            if (maxLen) {
                do {
                    int ch = *str++;  // src: GUESS (low)
                    --remaining;
                    if (!ch)
                        break;
                    ++count;
                    crc = (crc >> 8) ^ str_Empty_14[(unsigned char)(crc ^ toupper(ch))];
                } while (remaining);
            }
        } else if (maxLen) {
            do {
                int ch = *str++;  // src: GUESS (low)
                --remaining;
                if (!ch)
                    break;
                ++count;
                crc = (crc >> 8) ^ str_Empty_14[(unsigned char)(crc ^ ch)];
            } while (remaining);
        }
    } else if (maxLen) {
        do {
            int ch = *str++;  // src: GUESS (low)
            --remaining;
            if (!ch)
                break;
            ++count;
            crc = (crc >> 8) ^ str_Empty_14[(unsigned char)(crc ^ tolower(ch))];
        } while (remaining);
    }
    *crcOut = crc;
    return count;  // src: GUESS (low)
}
