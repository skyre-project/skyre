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

extern "C" char* sub_140d0b270(double a1, char* dst /* src: GUESS (medium) */, size_t sizeInBytes /* src: GUESS (medium) */, int a4) {
    const char* fmt = DAT_141a27b78;
    int radix = a4;
    if (a4 <= 0) {
        int idx;
        if (a4 < -14)
            idx = 14;
        else
            idx = -a4;
        radix = 10;
        fmt = DAT_141a27b10[idx - 1];
    }
#define BITS (*(unsigned long long*)&a1)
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
    unsigned int v11 = (unsigned int)(int)a1;
    if (radix == 10) {
        if ((double)(int)v11 == a1)
            return GASNumberUtil_IntToString_0af60(v11, dst, sizeInBytes);
        crt_sprintf_s_0aef0(dst, sizeInBytes, fmt, a1);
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
    char* v15 = &dst[cap1];
    switch (radix) {
    case 2: {
        char* v21 = 0;
        unsigned int mask = 1;
        unsigned int n = 0;
        do {
            if (n >= cap1)
                break;
            char* t = --v15;
            if ((v11 & mask) == 0)
                t = v21;
            v21 = t;
            ++n;
            *v15 = ((v11 & mask) != 0) + 0x30;
            unsigned int m2 = 2 * mask;
            mask = 1;
            if (m2)
                mask = m2;
        } while (n < 0x20);
        if (!v21)
            return &dst[sizeInBytes - 2];
        return v21;
    }
    case 8: {
        unsigned int n = 0;
        if (cap1 != 0) {
            for (;;) {
                --v15;
                char d = v11 & 7;
                v11 >>= 3;
                *v15 = d + 0x30;
                if (!v11)
                    break;
                if (++n >= cap1)
                    return v15;
            }
        }
        break;
    }
    case 16: {
        unsigned int n = 0;
        if (cap1 != 0) {
            for (;;) {
                --v15;
                char d = v11 & 0xf;
                char base = 0x30;
                if ((v11 & 0xf) > 9)
                    base = 0x57;
                v11 >>= 4;
                *v15 = d + base;
                if (!v11)
                    break;
                if (++n >= cap1)
                    return v15;
            }
        }
        break;
    }
    default:
        return GASNumberUtil_IntToString_0af60(v11, dst, sizeInBytes);
    }
    return v15;
}
