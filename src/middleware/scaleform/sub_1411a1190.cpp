// name: png_default_error  // src: GUESS (confidence: medium) (libpng: prints the error text with its number and jumps back)
// sub_1411a1190: libpng-style error reporter (parse "#NNNN" code, fprintf to stderr, longjmp if Buf).
#include <stdint.h>
#include <stddef.h>

extern "C" int fprintf_0f160(void* fp, const char* fmt, ...);  // 14090f160
extern "C" void crt_report_rangecheckfailure(void);  // 1415a8630
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" void* crt_acrt_iob_func(unsigned int);  // 1415a9912
extern "C" void longjmp_a982e(void* buf, int val);  // 1415a982e

extern "C" int sub_1411a1190(void* Buf, char* a2) {
    char buf[16];
    int v4 = 0;
    int result;
    if (*a2 == 0x23) {
        v4 = 0;
        ptrdiff_t v5 = (char*)(buf + 3) - a2;
        ptrdiff_t v6 = (char*)(buf + 0) - a2;
        ptrdiff_t v7 = (char*)(buf + 1) - a2;
        ptrdiff_t v8 = (char*)(buf + 2) - a2;
        ptrdiff_t v9 = (char*)(buf + 4) - a2;
        for (ptrdiff_t i = 0; i < 0xF; i += 5) {
            bool z = a2[i] == 0x20;
            char c1 = a2[i + 1];
            a2[i + v6] = c1;
            if (z)
                break;
            char c2 = a2[i + 2];
            a2[i + v7] = c2;
            if (c1 == 0x20) {
                ++v4;
                break;
            }
            char c3 = a2[i + 3];
            a2[i + v8] = c3;
            if (c2 == 0x20) {
                v4 += 2;
                break;
            }
            char c4 = a2[i + 4];
            a2[i + v5] = c4;
            if (c3 == 0x20) {
                v4 += 3;
                break;
            }
            a2[i + v9] = a2[i + 5];
            if (c4 == 0x20) {
                v4 += 4;
                break;
            }
            v4 += 5;
        }
        if ((unsigned int)(v4 - 2) > 0xC) {
            result = fprintf_0f160(crt_acrt_iob_func(2), "libpng error: %s, offset=%d\n", a2, v4);
        } else {
            if ((unsigned long long)(v4 - 1) >= 0x10)
                crt_report_rangecheckfailure();
            buf[v4 - 1] = 0;
            result = fprintf_0f160(crt_acrt_iob_func(2), "libpng error no. %s: %s\n", buf, a2 + v4);
        }
    } else {
        result = fprintf_0f160(crt_acrt_iob_func(2), "libpng error: %s\n", a2);
    }
    if (Buf)
        longjmp_a982e(Buf, 1);
    return result;
}
