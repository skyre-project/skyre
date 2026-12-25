// name: bnet::FixedText200::Format  // src: GUESS (confidence: medium) (Variadic formatter wrapper: vsnprintf-style size probe, then write into a1+0x10 (cap 0xC8), stores length at a1+8)
// Variadic formatter wrapper: vsnprintf-style size probe, then write into a1+0x10 (cap 0xC8), stores length at a1+8.
#include <windows.h>

namespace {
// Struct_14146e1d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14146e1d0_a1 {
    unsigned char _pad_0[0x8];
    long long unk08;                    // 08
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14146e1d0_a1) == 0x18, "Struct_14146e1d0_a1 layout");
}
extern "C" void bnet_FormatText_Thunk();  // 14128f170
extern "C" long long sub_14146e1d0(Struct_14146e1d0_a1* self /* src: GUESS (medium) */, char* a2, ...) {
    char* ap = (char*)&a2 + 8;
    int v4;
    if ((int)((int (*)(char*, unsigned, char*, char*))bnet_FormatText_Thunk)(nullptr, 0, a2, ap) >= 0) {
        v4 = ((int (*)(char*, unsigned, char*, char*))bnet_FormatText_Thunk)((char*)&self->unk10, 0xC8u, a2, ap);
        if (v4 >= 0 && (unsigned long long)(long long)v4 <= 0xC7) {
            self->unk08 = v4;
            return (long long)self;
        }
        self->unk08 = 0xC7;
    }
    return (long long)self;
}
