// ObjectListIterInterface: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ObjectListIterInterface.h
#include "types/ObjectListIterInterface.h"
#include "types/BGSPackageDataObjectList.h"
#include <stdint.h>
namespace {
// Struct_140451680_unk20_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140451680_unk20_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x28];
};
static_assert(sizeof(Struct_140451680_unk20_el) == 0x30, "Struct_140451680_unk20_el layout");
}
// sub_140451650  name: ObjectListIterInterface::Begin  // src: FO4_PDB (ObjectListIterInterface::Begin, Diaphora best match (Same cleaned assembly, ratio 1.000), agrees with candidate rank 1)
// locals: src: GUESS (confidence: medium) (named from their use)
// Returns (*iterator)->ptr_20 in *a2 if (*iterator)->count_30 is non-zero, otherwise 0.
uint64_t* ObjectListIterInterface::Begin(uint64_t* out /* src: GUESS (medium) */) {
    SKD_FN(140451650);
    ObjectListIterInterface* iterator = this;
    BGSPackageDataObjectList* p = (BGSPackageDataObjectList*)iterator->objList;
    if (p->unk30 == 0) {
        *out = 0;
        return out;
    }
    *out = (unsigned long long)p->array;
    return out;
}

// sub_140451680  name: ObjectListIterInterface::End  // src: FO4_PDB (ObjectListIterInterface::End, exact hash of the masked bytes, unique on both sides)
// sub_140451680: returns end iterator (base + count * 0x30) or nullptr if count is 0
void** ObjectListIterInterface::End(void** out) {
    SKD_FN(140451680);
    ObjectListIterInterface* self = this;
    BGSPackageDataObjectList* p = (BGSPackageDataObjectList*)self->objList;
    uint32_t count = p->unk30;
    if (!count) {
        *out = nullptr;
        return out;
    }
    *out = (((Struct_140451680_unk20_el *)p->array))[(uintptr_t)count].unk00;
    return out;
}
