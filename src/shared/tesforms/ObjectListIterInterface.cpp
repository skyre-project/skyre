// ObjectListIterInterface: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ObjectListIterInterface.h
#include "types/ObjectListIterInterface.h"
#include <stdint.h>
namespace {
}
namespace {
// Struct_140451650_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140451650_p {
    unsigned char _pad_0[0x20];
    unsigned long long unk20;  // 20
    unsigned char _pad_28[0x8];
    unsigned int unk30;  // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140451650_p) == 0x38, "Struct_140451650_p layout");
}
namespace {
// Struct_140451680_unk20_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140451680_unk20_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x28];
};
static_assert(sizeof(Struct_140451680_unk20_el) == 0x30, "Struct_140451680_unk20_el layout");
}
namespace {
struct Struct_140451680_p;
}
namespace {
// Struct_140451680_self: a record only this function uses, as far as it is known; src: SHAPE (used as ObjectListIterInterface by the code it comes from or goes to, field names from there)
struct Struct_140451680_self {
    Struct_140451680_p* objList;  // 00
};
static_assert(sizeof(Struct_140451680_self) == 0x8, "Struct_140451680_self layout");
}
namespace {
// Struct_140451680_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140451680_p {
    unsigned char _pad_0[0x20];
    Struct_140451680_unk20_el* unk20;  // 20
    unsigned char _pad_28[0x8];
    unsigned int unk30;  // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140451680_p) == 0x38, "Struct_140451680_p layout");
}

// sub_140451650  name: ObjectListIterInterface::Begin  // src: FO4_PDB (ObjectListIterInterface::Begin, Diaphora best match (Same cleaned assembly, ratio 1.000), agrees with candidate rank 1)
// locals: src: GUESS (confidence: medium) (named from their use)
// Returns (*iterator)->ptr_20 in *a2 if (*iterator)->count_30 is non-zero, otherwise 0.
uint64_t* ObjectListIterInterface::Begin(uint64_t* out /* src: GUESS (medium) */) {
    SKD_FN(140451650);
    ObjectListIterInterface* iterator = this;
    Struct_140451650_p* p = (Struct_140451650_p*)iterator->objList;
    if (p->unk30 == 0) {
        *out = 0;
        return out;
    }
    *out = p->unk20;
    return out;
}

// sub_140451680  name: ObjectListIterInterface::End  // src: FO4_PDB (ObjectListIterInterface::End, exact hash of the masked bytes, unique on both sides)
// sub_140451680: returns end iterator (base + count * 0x30) or nullptr if count is 0
void** ObjectListIterInterface::End(void** out) {
    SKD_FN(140451680);
    Struct_140451680_self* self = (Struct_140451680_self*)this;
    Struct_140451680_p* p = self->objList;
    uint32_t count = p->unk30;
    if (!count) {
        *out = nullptr;
        return out;
    }
    *out = (p->unk20)[(uintptr_t)count].unk00;
    return out;
}
