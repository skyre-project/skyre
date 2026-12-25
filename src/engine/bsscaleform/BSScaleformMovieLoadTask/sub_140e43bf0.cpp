// name: Scaleform::Render::Text::SGMLParser<wchar_t>::ParseInt  // src: FO4_PDB (Scaleform::Render::Text::SGMLParser<wchar_t>::ParseInt, Diaphora partial match (Local affinity, ratio 0.764), agrees with candidate rank 1)
#include <windows.h>
#include "skd_ints.h"

extern "C" int isdigit_a991e(int c);  // 1415a991e

// Parses a signed decimal integer from a UTF-16 buffer of known length.
extern "C" char sub_140e43bf0(int* pdestVal /* name src: FO4_PDB */,
                              unsigned short* pstr /* name src: FO4_PDB */,
                              u64 len /* name src: FO4_PDB */) {
    unsigned short* cursor = pstr;  // src: GUESS (high)
    u64 remaining = len;  // src: GUESS (medium)
    int result = 0;  // src: GUESS (high)
    unsigned int sign = 1;  // src: GUESS (high)
    if (!len)
        return 0;
    // 0x2D is '-', 0x2B is '+'; either prefix is skipped.
    if (*pstr == 0x2D) {
        sign = 0xFFFFFFFF;
        cursor = pstr + 1;
        remaining = len - 1;
    } else if (*pstr == 0x2B) {
        cursor = pstr + 1;
        remaining = len - 1;
    }
    u64 index = 0;  // src: GUESS (high)
    if (!remaining)
        goto done;
    while (isdigit_a991e(*cursor)) {
        int digit = *cursor;  // src: GUESS (medium)
        ++index;
        ++cursor;
        // Equivalent to result = result * 10 + digit - '0' (0x30 folded in).
        result = digit + 2 * (5 * result - 0x18);
        if (index >= remaining)
            goto done;
    }
    return 0;
done:
    *pdestVal = result * (int)sign;
    return 1;
}
