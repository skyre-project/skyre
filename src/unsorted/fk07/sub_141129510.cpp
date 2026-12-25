// name: hkpMoppDefaultSplitter::hkpMoppDefaultSplitter  // src: GUESS (confidence: high) (writes vtable pointer at offset 0 and default field values; source comment names it a constructor)
// sub_141129510: hkpMoppDefaultSplitter constructor
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_141129510_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141129510_p {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned int unk28;                 // 28
    unsigned char _pad_2C[0x4];
    unsigned long long unk30;           // 30
    unsigned int unk38;                 // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_141129510_p) == 0x40, "Struct_141129510_p layout");
}

extern "C" char vtbl_141a98ab0[];

extern "C" void* sub_141129510(Struct_141129510_p* self) {
    Struct_141129510_p* p = self;
    p->unk08 = 0x1FFFF;
    p->unk00 = vtbl_141a98ab0;
    p->unk20 = 0;
    p->unk28 = 0;
    p->unk30 = 0;
    p->unk38 = 0;
    _ReadWriteBarrier();
    p->unk10 = 0;
    p->unk18 = 0;
    return self;
}
