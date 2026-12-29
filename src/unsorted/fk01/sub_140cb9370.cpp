// name: ValidateKeycode  // src: GUESS (confidence: medium) (parses hex key code1/code2 from a global string, checks time-expiry or hash against it, sets outVali)
// Reconstructs sub_140cb9370: Havok hka product keycode validator.
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" void crt_hkErrorMessage(void* p1);  // 140aa7040
extern "C" int64_t sub_140b2da20();

extern "C" char str_141a1b740[];
extern "C" char str_141a1b7c0[];
extern "C" char DAT_141a7b9f0[];

namespace {

__forceinline int hexDigit(char c) {
    if ((uint8_t)(c - '0') <= 9u) {
        return c - '0';
    }
    if ((uint8_t)(c - 'A') <= 5u) {
        return c - '7';
    }
    if ((uint8_t)(c - 'a') <= 5u) {
        return c - 'W';
    }
    return -1;
}

__forceinline const char* skipPastDot(const char* p) {
    while (*p && *p != '.') {
        if (!++p) {
            return nullptr;
        }
    }
    if (!p) {
        return nullptr;
    }
    return p + 1;
}

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_140cb9370(bool* outValid) {
    uint32_t code2 = 0xFFFFFFFFu;
    *outValid = false;
    int status = 0;
    int32_t code1 = -1;

    const char* p = &str_HavokAnimationKeycode[2];
    int d = hexDigit(*p++);
    while (d >= 0) {
        code1 = (code1 << 4) + d;
        d = hexDigit(*p++);
    }

    p += 2;
    int secondHex = hexDigit(*p++);
    while (secondHex >= 0) {
        code2 = (code2 << 4) + secondHex;
        secondHex = hexDigit(*p++);
    }

    bool isTimeKey = ((uint32_t)code1 >> 31) & 1;
    const char* s = skipPastDot(str_HavokAnimationKeycode);
    if (!s) {
        crt_hkErrorMessage(str_ProductHkaKeyCodeIsInvalidOrIsForADifferent);
        return 1;
    }
    s = skipPastDot(s);
    if (!s) {
        crt_hkErrorMessage(str_ProductHkaKeyCodeIsInvalidOrIsForADifferent);
        return 1;
    }

    if (isTimeKey) {
        int32_t expiry = (code1 ^ 0x08A67F9A) & 0x7FFFFFFF;
        int64_t now = sub_140b2da20() >> 8;
        s64 diff = (int64_t)expiry - now;
        if ((int64_t)expiry < now || diff > 0x96C99) {
            crt_hkErrorMessage(str_ProductHkaKeyCodeHasExpiredOrIsForADifferent);
            return 2;
        }
        if (diff < 0xD2F) {
            *outValid = true;
            return 3;
        }
    } else {
        uint32_t hash = 0;
        if (*s != 0) {
            char c;
            do {
                c = *++s;
                hash = hash * 0x17 + (int)c;
            } while (c != 0);
        }
        hash = (hash ^ 0x08A67F9Au) & 0x7FFFFFFFu;
        if (code2 != hash) {
            crt_hkErrorMessage(str_ProductHkaKeyCodeIsInvalidOrIsForADifferent);
            return 1;
        }
    }

    *outValid = true;
    return status;
}
