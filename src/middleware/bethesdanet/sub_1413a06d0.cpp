// name: FixedText512::Format  // src: GUESS (confidence: medium) (fixed-capacity formatted-string buffer printf: buf = { ...; u64 len @+8; char text[0x200] @+0x10 }. (buf, fmt, ...): first measures with sub_14128f170(0, 0, f))
// sub_1413a06d0 -- fixed-capacity formatted-string buffer printf: buf = { ...; u64 len @+8; char text[0x200] @+0x10 }.
// (buf, fmt, ...): first measures with sub_14128f170(0, 0, f, ap) (vsnprintf thunk); if >= 0 formats
// into buf+0x10 (cap 0x200) and stores len = n; if the output was truncated/failed (n < 0 or n >= 0x200)
// stores len = 0x1ff. Returns buf. (Same va_list is reused for both passes -- retail does too.)
#include <stdarg.h>

namespace {
// Struct_1413a06d0_buf: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413a06d0_buf {
    unsigned char _pad_0[0x8];
    long long length;                    // 08  src: GUESS (medium)
    unsigned char text[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413a06d0_buf) == 0x18, "Struct_1413a06d0_buf layout");
}

extern "C" int bnet_FormatText_Thunk(char* dst, unsigned long long cap, const char* fmt, va_list ap);  // 14128f170

extern "C" char* sub_1413a06d0(Struct_1413a06d0_buf* buf, const char* fmt, ...) {
    const char* f = fmt;
    va_list ap;
    va_start(ap, fmt);
    int n = bnet_FormatText_Thunk(0, 0, f, ap);
    if (n >= 0) {
        n = bnet_FormatText_Thunk((char*)&buf->text, 0x200, f, ap);
        if (n >= 0 && (unsigned long long)(long long)n <= 0x1ff) {
            buf->length = n;
            return (char*)buf;
        }
        buf->length = 0x1ff;
    }
    return (char*)buf;
}
