// name: hkClass::getEnum  // src: FO4_PDB (hkClass::getEnum, exact hash of the masked bytes, unique on both sides)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ab1800: walk node chain from a1 with index (a2 - sub_140ab18f0(a1)); return element pointer or a1->+0x18
#include <windows.h>

namespace {
// Struct_140ab1800_unk18_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ab1800_unk18_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x20];
};
static_assert(sizeof(Struct_140ab1800_unk18_el) == 0x28, "Struct_140ab1800_unk18_el layout");
}

namespace {
// Struct_140ab1800_v3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ab1800_v3 {
    unsigned char _pad_0[0x8];
    void* next;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    Struct_140ab1800_unk18_el* declaredEnums;   // 18  src: GUESS (medium)
    int enumCount;                          // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140ab1800_v3) == 0x28, "Struct_140ab1800_v3 layout");
}

extern "C" int hkClass_getNumEnums(void* firstNode);  // 140ab18f0

extern "C" void* sub_140ab1800(Struct_140ab1800_v3* self, int idx /* src: GUESS (low) */) {
    Struct_140ab1800_v3* unk08 = self;
    int sum = idx - hkClass_getNumEnums(self);
    if (!unk08)
        return self->declaredEnums;
    for (;;) {
        sum += unk08->enumCount;
        if (sum >= 0)
            break;
        unk08 = (Struct_140ab1800_v3*)unk08->next;
        if (!unk08)
            return self->declaredEnums;
    }
    return (unk08->declaredEnums)[sum].unk00;
}
