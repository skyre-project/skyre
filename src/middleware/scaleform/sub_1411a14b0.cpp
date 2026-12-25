// name: png_error  // src: LE_MAP (_png_error, matched by call graph: the one unmatched callee of a matched caller)
// sub_1411a14b0 -- strip a leading "#<token>" marker from a string before dispatching it:
//   obj->flags(+0x150) & 0xc0000 selects the mode.  If the string starts with '#', the length of the
//   token (up to 0xf chars, terminated by a blank) is measured; with flag bit 0x80000 set the token
//   text (without '#') is copied into a 16-byte stack buffer and used, otherwise the string pointer
//   is advanced past the token.  With bit 0x80000 and no '#', the literal "0" is used.  The optional
//   callback at +0x100 is then invoked (obj, str) and the generic handler sub_1411a1190(obj, str) runs.
#include "skd_ints.h"
#include "types/PngReadContext.h"
#include <string.h>
extern "C" void png_default_error(void* obj, const char* s);  // 1411a1190

extern "C" void sub_1411a14b0(PngReadContext* obj, const char* s) {
    char buf[16];
    if (obj) {
        unsigned flags = obj->flags;
        if ((flags & 0xc0000) != 0) {
            if (*s == '#') {
                int n = 1;
                s64 i = 1;
                do {
                    if (s[i] == ' ') break;
                    if (s[i + 1] == ' ') {
                        n = n + 1;
                        break;
                    }
                    i = i + 2;
                    n = n + 2;
                } while (i < 0xf);
                if (((flags >> 0x13) & 1) == 0) {
                    s = s + n;
                } else {
                    n = n - 1;
                    int m = 0;
                    if (0 < n) {
                        memcpy(buf, s + 1, (long long)n);
                        m = n;
                    }
                    buf[m] = '\0';
                    s = buf;
                }
            } else if (((flags >> 0x13) & 1) != 0) {
                buf[0] = '0';
                buf[1] = '\0';
                s = buf;
            }
        }
        void (*cb)(void*, const char*) = (void (*)(void*, const char*))obj->errorHandler;
        if (cb) cb(obj, s);
    }
    png_default_error(obj, s);
}
