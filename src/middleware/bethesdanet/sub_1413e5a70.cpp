// name: bnet::Url::Url_Empty  // src: GUESS (confidence: medium) (initializes header fields and sets word at +0xfc0 to 0x2600)
// sub_1413e5a70: initializes header fields and sets word at +0xfc0 to 0x2600
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_1413e5a70_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413e5a70_self {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned char unk20;                // 20
    unsigned char _pad_21[0xF9F];
    unsigned short unkFC0;  // FC0
    unsigned char _pad_FC2[0x6];
};
static_assert(sizeof(Struct_1413e5a70_self) == 0xFC8, "Struct_1413e5a70_self layout");
}

extern "C" void* sub_1413e5a70(Struct_1413e5a70_self* self) {
    self->unk00 = 0;
    self->unk08 = 0;
    self->unk10 = 0;
    self->unk18 = 0;
    self->unk20 = 0;
    _ReadWriteBarrier();
    self->unk08 = self->unk00;
    self->unkFC0 = 0x2600;
    return self;
}
