// name: bnet::JsonDocument::JsonDocument  // src: GUESS (confidence: medium) (stores the text and clears the state of the parser)
#include <intrin.h>

namespace {
// Struct_1414465e0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414465e0_self {
    unsigned char _pad_0[0x1790];
    unsigned int unk1790;  // 1790
    unsigned char _pad_1794[0x4];
    unsigned long long unk1798;         // 1798
    unsigned long long unk17A0;         // 17A0
    unsigned long long unk17A8;         // 17A8
    unsigned long long unk17B0;         // 17B0
    unsigned long long unk17B8;         // 17B8
    unsigned long long unk17C0;         // 17C0
    unsigned long long unk17C8;         // 17C8
    unsigned long long seed;         // 17D0  src: GUESS (low)
    unsigned char unk17D8;              // 17D8
    unsigned char _pad_17D9[0x7];
};
static_assert(sizeof(Struct_1414465e0_self) == 0x17E0, "Struct_1414465e0_self layout");
}
extern "C" void* FixedString_ctor_46420(void* self, long long text, unsigned long long length);  // 141446420
extern "C" void* sub_1414465e0(void* document /* src: GUESS (medium) */, long long text /* src: GUESS (medium) */, unsigned long long length /* src: GUESS (medium) */, unsigned long long* seed /* src: GUESS (medium) */) {
    Struct_1414465e0_self* self = (Struct_1414465e0_self*)document;
    FixedString_ctor_46420(document, text, length);
    self->unk1790 = 1;
    self->unk1798 = 0;
    self->unk17A0 = 0;
    self->unk17A8 = 0;
    self->unk17B0 = 0;
    self->unk17B8 = 0;
    self->unk17C0 = 0;
    self->unk17C8 = 0;
    self->seed = 0;
    self->unk17D8 = 0;
    _ReadWriteBarrier();
    self->seed = *seed;
    return document;
}
