// name: hkClass::getMember  // src: FO4_PDB (hkClass::getMember, exact hash of the masked bytes, unique on both sides)
// sub_140ab19d0 -- chunked-list element lookup: idx -= sub_140ab1b50(this); walk chunks via +8 adding each chunk's
// count (+0x30) until idx >= 0, then return chunk->data(+0x28) + idx*0x28; falls back to this->+0x28.
#include "field_vcall_fixed_strings_ref.h"

namespace {
// Struct_140ab19d0_unk28_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ab19d0_unk28_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x20];
};
static_assert(sizeof(Struct_140ab19d0_unk28_el) == 0x28, "Struct_140ab19d0_unk28_el layout");
}

namespace {
// Struct_140ab19d0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ab19d0_p {
    unsigned char _pad_0[0x8];
    Struct_140ab19d0_p* next;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x18];
    Struct_140ab19d0_unk28_el* declaredMembers;   // 28  src: GUESS (medium)
    int memberCount;                          // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140ab19d0_p) == 0x38, "Struct_140ab19d0_p layout");
}
extern "C" int hkClass_getNumMembers(void*);  // 140ab1b50
extern "C" void* sub_140ab19d0(Struct_140ab19d0_p* self, int idx) {
    idx -= hkClass_getNumMembers(self);
    Struct_140ab19d0_p* p = self;
    if (p) {
        do {
            idx += p->memberCount;
            if (idx >= 0) return (p->declaredMembers)[(long long)idx].unk00;
            p = p->next;
        } while (p);
    }
    return self->declaredMembers;
}
