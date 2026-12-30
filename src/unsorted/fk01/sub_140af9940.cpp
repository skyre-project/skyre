// name: hkbAnimationBindingWithTriggers::hkbAnimationBindingWithTriggers  // src: GUESS (confidence: high) (writes vtable pointer at offset 0 and zero-initializes fields, returns self; comment names it a cons)
// hkbAnimationBindingWithTriggers constructor
#include <stdint.h>

namespace {
// Struct_140af9940_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140af9940_p {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
};
static_assert(sizeof(Struct_140af9940_p) == 0x28, "Struct_140af9940_p layout");
}

extern "C" char vtbl_1419e3f58[];

extern "C" void* sub_140af9940(void* self) {
    Struct_140af9940_p* p = (Struct_140af9940_p*)self;
    p->unk08 = 0x1FFFFu;
    p->vtbl = vtbl_1419e3f58;
    p->unk10 = 0;
    p->unk18 = 0;
    p->unk20 = 0;
    p->unk24 = 0x80000000u;
    return self;
}
