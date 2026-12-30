// name: bnet::FixedText1024::Format  // src: GUESS (confidence: medium) (Variadic formatter: vsnprintf-style into this+0x10 (cap 0x3FF), length stored at this+8)
// Variadic formatter: vsnprintf-style into this+0x10 (cap 0x3FF), length stored at this+8.
#include <windows.h>

namespace {
// Struct_14146e150_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14146e150_self {
    unsigned char _pad_0[0x8];
    long long length;                    // 08  src: GUESS (medium)
    unsigned char text[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14146e150_self) == 0x18, "Struct_14146e150_self layout");
}
#pragma comment(linker, "/alternatename:sub_14128f170_v=sub_14128f170")
extern "C" int sub_14128f170_v(void* buf, unsigned size, const char* fmt, char* ap);
extern "C" long long sub_14146e150(Struct_14146e150_self* self, const char* fmt, ...) {
    char* ap = (char*)&fmt + sizeof(void*);
    if (sub_14128f170_v(nullptr, 0, fmt, ap) >= 0) {
        int v = sub_14128f170_v(&self->text, 0x400, fmt, ap);
        if (v >= 0 && (unsigned long long)v <= 0x3FF) {
            self->length = v;
            return (long long)self;
        }
        self->length = 0x3FF;
    }
    return (long long)self;
}

#pragma comment(linker, "/include:sub_14128f170")
