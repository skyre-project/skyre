// name: bnet::FixedText200::Format  // src: GUESS (confidence: medium) (Variadic formatter wrapper: vsnprintf-style size probe, then write into a1+0x10 (cap 0xC8), stores length at a1+8)
// Variadic formatter wrapper: vsnprintf-style size probe, then write into a1+0x10 (cap 0xC8), stores length at a1+8.
#include <windows.h>

namespace {
// Struct_14146e1d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14146e1d0_a1 {
    unsigned char _pad_0[0x8];
    long long written;                    // 08  src: GUESS (low)
    unsigned char text[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14146e1d0_a1) == 0x18, "Struct_14146e1d0_a1 layout");
}
extern "C" void bnet_FormatText_Thunk();  // 14128f170
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_14146e1d0(Struct_14146e1d0_a1* self /* src: GUESS (medium) */, char* format /* src: GUESS (medium) */, ...) {
    char* ap = (char*)&format + 8;
    int written;
    if ((int)((int (*)(char*, unsigned, char*, char*))bnet_FormatText_Thunk)(nullptr, 0, format, ap) >= 0) {
        written = ((int (*)(char*, unsigned, char*, char*))bnet_FormatText_Thunk)((char*)&self->text, 0xC8u, format, ap);
        if (written >= 0 && (unsigned long long)(long long)written <= 0xC7) {
            self->written = written;
            return (long long)self;
        }
        self->written = 0xC7;
    }
    return (long long)self;
}
