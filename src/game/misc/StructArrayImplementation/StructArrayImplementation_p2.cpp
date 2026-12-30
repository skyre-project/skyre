// StructArrayImplementation: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/StructArrayImplementation.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with StructArrayImplementation.cpp.
#include "types/StructArrayImplementation.h"

namespace {
// Struct_140c5ec50_unk10: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c5ec50_unk10 {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
}

namespace {
// Struct_140c5ec50_unk20: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c5ec50_unk20 {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_140c5ec50_unk20) == 0x18, "Struct_140c5ec50_unk20 layout");
}

namespace {
// Struct_140c5ec50_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c5ec50_owner {
    unsigned char _pad_0[0x78];
    unsigned char internedStrings[0x8];  // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c5ec50_owner) == 0x80, "Struct_140c5ec50_owner layout");
}
// Find key in self's 16-byte-stride table (inserting into the intern table if absent); return index or tail-call sub_140c5f440.
struct Tab140ab5b10;
extern "C" void* hkString_strDup_a5e80(void* self);  // 140aa5e80
extern "C" void* hkCachedHashMap_getWithDefault(void* a, void* b, void* c);  // 140ab5ab0
extern "C" void hkCachedHashMap_insert_b5b10(void* t, const char* key, void* val);
extern "C" long long StructArrayImplementation_addMemberByIndex(StructArrayImplementation* a, void* b);  // 140c5f440

// sub_140c5ec50  name: StructArrayImplementation::_findOrAdd  // src: FO4_PDB (?_findOrAdd@StructArrayImplementation@@QEAAHPEBU_hkDataObject_MemberHandle@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
long long StructArrayImplementation::_findOrAdd(void* key /* src: GUESS (medium) */) {
    SKD_FN(140c5ec50);
    unsigned int index = 0;  // src: GUESS (high)
    void* intern;  // src: GUESS (medium)
    if (key) {
        Struct_140c5ec50_owner* owner = (Struct_140c5ec50_owner*)((Struct_140c5ec50_unk10*)(((Struct_140c5ec50_unk20*)this->elementClass)->unk10))->unk10;  // src: GUESS (medium)
        intern = hkCachedHashMap_getWithDefault(&owner->internedStrings, key, 0);
        if (!intern) {
            intern = hkString_strDup_a5e80(key);
            hkCachedHashMap_insert_b5b10(&owner->internedStrings, (const char*)intern, intern);
        }
    } else {
        intern = 0;
    }
    if (this->memberDataSize <= 0)
        return StructArrayImplementation_addMemberByIndex(this, intern);
    void** slot = (void**)this->memberDataData;  // src: GUESS (medium)
    int count = this->memberDataSize;  // src: GUESS (medium)
    int i = 0;  // src: GUESS (high)
    while (*slot != intern) {
        ++index;
        ++i;
        slot += 2;
        if (i >= count)
            return StructArrayImplementation_addMemberByIndex(this, intern);
    }
    if (index == 0xFFFFFFFFu)
        return StructArrayImplementation_addMemberByIndex(this, intern);
    return index;
}
