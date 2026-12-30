// name: hkDataWorldDict::setClassMemberDefault  // src: HAVOK_SDK (vtable slot 0x10 of hkDataWorldDict, declared by hkDataWorld: void setClassMemberDefault(hkDataClass* klass, const char* name, void* valuePtr))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c5cd90: look up or insert a keyed entry in the table at this+0x40 and store a4 into its +0x20 slot.
#include "types/hkDataClass.h"
#include "types/hkDataWorldDict.h"

namespace {
// Struct_140c5cd90_result_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c5cd90_result_el {
    unsigned char _pad_0[0x20];
    long long memberValue;  // 20  src: GUESS (low)
};
}

namespace {
// Struct_140c5cd90_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c5cd90_v7 {
    unsigned char _pad_0[0x78];
    unsigned char internedStrings[0x8];  // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c5cd90_v7) == 0x80, "Struct_140c5cd90_v7 layout");
}

namespace {
// Struct_140c5cd90_unk40_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c5cd90_unk40_el {
    long long unk00;  // 00
    unsigned char _pad_8[0x20];
};
static_assert(sizeof(Struct_140c5cd90_unk40_el) == 0x28, "Struct_140c5cd90_unk40_el layout");
}

namespace {
// Struct_140c5cd90_v4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c5cd90_v4 {
    unsigned char _pad_0[0x40];
    Struct_140c5cd90_unk40_el* members;   // 40  src: GUESS (medium)
    int memberCount;                          // 48  src: GUESS (medium)
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_140c5cd90_v4) == 0x50, "Struct_140c5cd90_v4 layout");
}
extern "C" void* hkString_strDup_a5e80(void* self);  // 140aa5e80
extern "C" void* hkCachedHashMap_getWithDefault(void* a, void* b, void* c);  // 140ab5ab0
struct Tab140ab5b10;
extern "C" void hkCachedHashMap_insert_b5b10(Tab140ab5b10* t, const char* key, void* val);

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" __int64 sub_140c5cd90(hkDataWorldDict* self, hkDataClass* klass /* name src: FO4_PDB */ /* src: LE_MAP */, void* name /* name src: FO4_PDB */, __int64 valuePtr /* name src: FO4_PDB */) {
    Struct_140c5cd90_v4* impl = (Struct_140c5cd90_v4*)klass->impl;
    __int64 internedName = 0;
    if (name) {
        Struct_140c5cd90_v7* tracker = (Struct_140c5cd90_v7*)self->tracker;
        internedName = (__int64)hkCachedHashMap_getWithDefault(&tracker->internedStrings, name, 0);
        if (!internedName) {
            internedName = (__int64)hkString_strDup_a5e80(name);
            hkCachedHashMap_insert_b5b10((Tab140ab5b10*)&tracker->internedStrings, (const char*)internedName, (void*)internedName);
        }
    }
    int remaining = impl->memberCount - 1;
    while (remaining >= 0 && impl->members[remaining].unk00 != internedName)
        --remaining;
    char* result = (char*)impl->members;
    *(__int64*)&((Struct_140c5cd90_result_el*)result)[remaining].memberValue = valuePtr;
    return (__int64)result;
}
