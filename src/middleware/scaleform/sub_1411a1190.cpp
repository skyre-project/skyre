// name: png_default_error  // src: GUESS (confidence: medium) (libpng: prints the error text with its number and jumps back)
// sub_1411a1190: libpng-style error reporter (parse "#NNNN" code, fprintf to stderr, longjmp if Buf).
#include <stdint.h>
#include <stddef.h>

extern "C" int fprintf_0f160(void* fp, const char* fmt, ...);  // 14090f160
extern "C" void crt_report_rangecheckfailure(void);  // 1415a8630
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" void* crt_acrt_iob_func(unsigned int);  // 1415a9912
extern "C" void longjmp_a982e(void* buf, int val);  // 1415a982e

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" int sub_1411a1190(void* Buf, char* message /* src: GUESS (low) */) {
    char buf[16];
    int errOffset = 0;
    int result;
    if (*message == 0x23) {
        errOffset = 0;
        ptrdiff_t distThree = (char*)(buf + 3) - message;
        ptrdiff_t distZero = (char*)(buf + 0) - message;
        ptrdiff_t distOne = (char*)(buf + 1) - message;
        ptrdiff_t distTwo = (char*)(buf + 2) - message;
        ptrdiff_t distFour = (char*)(buf + 4) - message;
        for (ptrdiff_t i = 0; i < 0xF; i += 5) {
            bool z = message[i] == 0x20;
            char c1 = message[i + 1];
            message[i + distZero] = c1;
            if (z)
                break;
            char c2 = message[i + 2];
            message[i + distOne] = c2;
            if (c1 == 0x20) {
                ++errOffset;
                break;
            }
            char c3 = message[i + 3];
            message[i + distTwo] = c3;
            if (c2 == 0x20) {
                errOffset += 2;
                break;
            }
            char c4 = message[i + 4];
            message[i + distThree] = c4;
            if (c3 == 0x20) {
                errOffset += 3;
                break;
            }
            message[i + distFour] = message[i + 5];
            if (c4 == 0x20) {
                errOffset += 4;
                break;
            }
            errOffset += 5;
        }
        if ((unsigned int)(errOffset - 2) > 0xC) {
            result = fprintf_0f160(crt_acrt_iob_func(2), "libpng error: %s, offset=%d\n", message, errOffset);
        } else {
            if ((unsigned long long)(errOffset - 1) >= 0x10)
                crt_report_rangecheckfailure();
            buf[errOffset - 1] = 0;
            result = fprintf_0f160(crt_acrt_iob_func(2), "libpng error no. %s: %s\n", buf, message + errOffset);
        }
    } else {
        result = fprintf_0f160(crt_acrt_iob_func(2), "libpng error: %s\n", message);
    }
    if (Buf)
        longjmp_a982e(Buf, 1);
    return result;
}
