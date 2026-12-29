// name: bnet::Url::Url  // src: GUESS (confidence: high) (ctor: zero qwords +0x00..+0x18 and byte +0x20, [+8] = [+0], run init FixedString::Append(this, a2), then set +0xfc0 = 0x2600)
// sub_1413e5980 -- ctor: zero qwords +0x00..+0x18 and byte +0x20, [+8] = [+0], run init sub_1413e5bf0(this, a2), then set +0xfc0 = 0x2600.
#include <intrin.h>

namespace {
// Struct_1413e5980_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413e5980_self {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned char unk20;                // 20
    unsigned char _pad_21[0xF9F];
    unsigned short unkFC0;  // FC0
    unsigned char _pad_FC2[0x6];
};
static_assert(sizeof(Struct_1413e5980_self) == 0xFC8, "Struct_1413e5980_self layout");
}

extern "C" char FixedString_Append_e5bf0(void* self, void* text);  // 1413e5bf0

extern "C" char* sub_1413e5980(Struct_1413e5980_self* self, void* text /* src: GUESS (medium) */) {
    self->unk00 = 0;
    self->unk08 = 0;
    self->unk10 = 0;
    self->unk18 = 0;
    self->unk20 = 0;
    _ReadWriteBarrier();
    self->unk08 = self->unk00;
    try {
        FixedString_Append_e5bf0(self, text);
    } catch (...) { throw; }
    self->unkFC0 = 0x2600;
    return (char*)self;
}
