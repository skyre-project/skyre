// name: hkDataClassDict::getMemberIndexByName  // src: HAVOK_SDK (vtable slot 0xb of hkDataClassDict, declared by hkDataClassImpl: std::int32_t getMemberIndexByName(const char* name))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c60c80: keyed table lookup on a2 (cache-insert on miss), walk node chain, return index + vcall adjust.
#include "types/hkDataClassDict.h"
#include "types/hkDataClassImpl.h"

namespace {
// Struct_140c60c80_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c60c80_v4 {
    unsigned char _pad_0[0x78];
    unsigned char internedStrings[0x8];  // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c60c80_v4) == 0x80, "Struct_140c60c80_v4 layout");
}

namespace {
// Struct_140c60c80_v3_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140c60c80_v3::unk10; class not known)
struct Struct_140c60c80_v3_unk10 {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_140c60c80_v3_unk10) == 0x18, "Struct_140c60c80_v3_unk10 layout");
}

extern "C" void hkString_strDup_a5e80(void* self);  // 140aa5e80
extern "C" void* hkCachedHashMap_getWithDefault(void* a, void* b, void* c);  // 140ab5ab0
struct Tab140ab5b10;
extern "C" void hkCachedHashMap_insert_b5b10(Tab140ab5b10* t, const char* key, void* val);

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" int sub_140c60c80(hkDataClassDict* self /* src: GUESS (medium) */, void* nameIn /* name src: FO4_PDB */) {
    hkDataClassDict* unk28 = self;
    Struct_140c60c80_v4* unk10;
    void* internedName;
    int unk48, index, innerIndex;
    char* unk40;
    if (nameIn) {
        unk10 = (Struct_140c60c80_v4*)((Struct_140c60c80_v3_unk10*)self->world)->unk10;
        internedName = hkCachedHashMap_getWithDefault(&unk10->internedStrings, nameIn, 0);
        if (!internedName) {
            internedName = ((void* (*)(void*))hkString_strDup_a5e80)(nameIn);
            hkCachedHashMap_insert_b5b10((Tab140ab5b10*)&unk10->internedStrings, (const char*)internedName, internedName);
        }
    } else {
        internedName = 0;
    }
    if (!unk28)
        return -1;
    while (1) {
        unk48 = unk28->memberInfoSize;
        index = 0;
        innerIndex = 0;
        if (unk48 > 0) {
            unk40 = (char*)(void*)unk28->memberInfo;
            while (*(void**)unk40 != internedName) {
                ++index;
                ++innerIndex;
                unk40 += 0x28;
                if (innerIndex >= unk48)
                    goto next;
            }
            goto found;
        }
    next:
        unk28 = (hkDataClassDict*)(void*)unk28->parent;
        if (!unk28)
            return -1;
    }
found: {
    int declaredIndex = index - (int)((hkDataClassImpl*)unk28)->getNumDeclaredMembers();
    return declaredIndex + (int)((hkDataClassImpl*)unk28)->getNumMembers();
}
}
