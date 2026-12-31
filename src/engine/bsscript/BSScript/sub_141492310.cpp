// name: CheckRecordAccess  // src: GUESS (confidence: low) (gates on self+0x20 flags, looks up a record by key, tests its +0x3c mask against a second query resu)
// sub_141492310: gated lookup of a record mask at +0x3c, ANDed with sub_141491ea0 result.
#include "types/Struct_141492310.h"
#include "types/BSScript__ObjectTypeInfo.h"

namespace {
// Struct_141492310_key: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141492310_key {
    void* name;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_141492310_key) == 0x8, "Struct_141492310_key layout");
}

extern "C" const char* BSScript_ObjectTypeInfo_FindLinkedProperty(const void* self /* src: GUESS (low) */, const char* key /* src: GUESS (medium) */);  // 141496600
extern "C" unsigned int sub_141491ea0(BSScript__ObjectTypeInfo* self, void* keyPtr, bool allowFlag);

extern "C" bool sub_141492310(BSScript__ObjectTypeInfo* self /* src: GUESS (medium) */, Struct_141492310_key* key /* src: GUESS (medium) */, void* keyPtr /* src: GUESS (low) */, bool allowFlag /* src: GUESS (medium) */) {
    unsigned int flags = self->linkedValid & 3;  // src: GUESS (medium)
    if (flags != 3 && (allowFlag || flags != 2))
        return false;
    Struct_141492310* record = (Struct_141492310*)BSScript_ObjectTypeInfo_FindLinkedProperty(self, (const char*)key->name);  // src: GUESS (medium)
    if (!record)
        return false;
    unsigned int mask = record->unk3C;  // src: GUESS (medium)
    return mask && (sub_141491ea0(self, keyPtr, allowFlag) & mask) != 0;
}
