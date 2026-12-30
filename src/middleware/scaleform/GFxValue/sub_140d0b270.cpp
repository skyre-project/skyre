#include "global_names.h"
// name: GASNumberUtil::ToString  // src: LE_MAP (?ToString@GASNumberUtil@@SGPBDNQADIH@Z, matched by unique string "-Infinity")
// sub_140d0b270: GFx number-to-string. (double v, char* buf, size_t cap, int radixOrPrec).
// radix 10 -> integer fast path or snprintf with a precision-selected format and '.' fix-up;
// radix 2/8/16 -> digits written right-to-left into the end of buf (returns pointer to first digit).
// NaN / Infinity / -Infinity are spelled out.
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting
extern "C" const char* DAT_141a27b78;  // default "%.14g" format pointer
extern "C" const char* DAT_141a27b10[];  // per-precision format pointers
extern "C" char DAT_141a27bf0[];  // "NaN"
extern "C" char DAT_141a27bf8[];  // "Infinity"
extern "C" char DAT_141a27c08[];  // "-Infinity"
extern "C" int crt_strcpy_s(char* dst, size_t cap, const char* src);  // 1415a9870: strcpy_s
extern "C" void crt_sprintf_s_0aef0(char* dst, size_t cap, const char* fmt, ...);  // 140d0aef0
extern "C" char* GASNumberUtil_IntToString_0af60(int v, char* dst, size_t cap);  // 140d0af60

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" char* sub_140d0b270(double number /* src: GUESS (high) */, char* dst /* src: GUESS (medium) */, size_t sizeInBytes /* src: GUESS (medium) */, int numberBase /* src: GUESS (high) */) {
    const char* fmt = DAT_141a27b78;
    int radix = numberBase;
    if (numberBase <= 0) {
        int idx;
        if (numberBase < -14)
            idx = 14;
        else
            idx = -numberBase;
        radix = 10;
        fmt = DAT_141a27b10[idx - 1];
    }
#define BITS (*(unsigned long long*)&number)
    if ((BITS & 0x7ff0000000000000ULL) == 0x7ff0000000000000ULL) {
        if ((BITS & 0x7ff0000000000000ULL) == 0x7ff0000000000000ULL && (BITS & 0xfffffffffffffULL) != 0) {
            crt_strcpy_s(dst, sizeInBytes, str_NaN);
            return dst;
        }
        if (BITS == 0x7ff0000000000000ULL) {
            crt_strcpy_s(dst, sizeInBytes, str_Infinity);
            return dst;
        }
        if (BITS == 0xfff0000000000000ULL) {
            crt_strcpy_s(dst, sizeInBytes, str_Infinity_2);
            return dst;
        }
        return dst;
    }
    unsigned int wholePart = (unsigned int)(int)number;
    if (radix == 10) {
        if ((double)(int)wholePart == number)
            return GASNumberUtil_IntToString_0af60(wholePart, dst, sizeInBytes);
        crt_sprintf_s_0aef0(dst, sizeInBytes, fmt, number);
        char* p = dst;
        char c = *p;
        if (c) {
            while (((c - 0x2c) & 0xfd) != 0) {
                c = *++p;
                if (!c)
                    return dst;
            }
            *p = 0x2e;
        }
        return dst;
    }
    unsigned long long cap1 = sizeInBytes - 1;
    dst[cap1] = 0;
    char* digitEnd = &dst[cap1];
    switch (radix) {
    case 2: {
        char* outStart = 0;
        unsigned int mask = 1;
        unsigned int n = 0;
        do {
            if (n >= cap1)
                break;
            char* t = --digitEnd;
            if ((wholePart & mask) == 0)
                t = outStart;
            outStart = t;
            ++n;
            *digitEnd = ((wholePart & mask) != 0) + 0x30;
            unsigned int m2 = 2 * mask;
            mask = 1;
            if (m2)
                mask = m2;
        } while (n < 0x20);
        if (!outStart)
            return &dst[sizeInBytes - 2];
        return outStart;
    }
    case 8: {
        unsigned int n = 0;
        if (cap1 != 0) {
            for (;;) {
                --digitEnd;
                char d = wholePart & 7;
                wholePart >>= 3;
                *digitEnd = d + 0x30;
                if (!wholePart)
                    break;
                if (++n >= cap1)
                    return digitEnd;
            }
        }
        break;
    }
    case 16: {
        unsigned int n = 0;
        if (cap1 != 0) {
            for (;;) {
                --digitEnd;
                char d = wholePart & 0xf;
                char base = 0x30;
                if ((wholePart & 0xf) > 9)
                    base = 0x57;
                wholePart >>= 4;
                *digitEnd = d + base;
                if (!wholePart)
                    break;
                if (++n >= cap1)
                    return digitEnd;
            }
        }
        break;
    }
    default:
        return GASNumberUtil_IntToString_0af60(wholePart, dst, sizeInBytes);
    }
    return digitEnd;
}
