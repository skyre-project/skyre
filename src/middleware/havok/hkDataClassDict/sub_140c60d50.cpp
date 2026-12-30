// name: hkDataClassDict::getMemberInfo  // src: HAVOK_SDK (vtable slot 0xa of hkDataClassDict, declared by hkDataClassImpl: void getMemberInfo(std::int32_t i, void* info))
// locals: src: GUESS (confidence: medium) (named from their use)
// Walks parent chain via vfunc(0x48) index, copies 0x28-byte record into out-struct (a3), resolves name via sub_140ab5ab0.
#include "types/hkDataClassDict.h"
#include <windows.h>

namespace {
// Struct_140c60d50_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c60d50_unk00 {
    unsigned char _pad_0[0x48];
    unsigned char unk48[0x8];  // 48  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c60d50_unk00) == 0x50, "Struct_140c60d50_unk00 layout");
}

namespace {
// Struct_140c60d50_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c60d50_a3 {
    void* name;                        // 00  src: GUESS (low)
    void* declaringClass;                        // 08  src: GUESS (low)
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
    void* memberClass;                        // 18  src: GUESS (low)
    int unk20;                          // 20
    unsigned char _pad_24[0x4];
    unsigned long long unk28;  // 28
};
static_assert(sizeof(Struct_140c60d50_a3) == 0x30, "Struct_140c60d50_a3 layout");
}

namespace {
// Struct_140c60d50_v6_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140c60d50_v6::unk10; class not known)
struct Struct_140c60d50_v6_unk10 {
    unsigned char _pad_0[0x10];
    char* tracker;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c60d50_v6_unk10) == 0x18, "Struct_140c60d50_v6_unk10 layout");
}

namespace {
struct Struct_140c60d50_v9;
}

namespace {
// Struct_140c60d50_v9_unk08: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140c60d50_v9::unk08; class not known)
struct Struct_140c60d50_v9_unk08 {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140c60d50_v9_unk08) == 0x18, "Struct_140c60d50_v9_unk08 layout");
}

namespace {
// Struct_140c60d50_v9: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c60d50_v9 {
    void* name;                        // 00  src: GUESS (low)
    Struct_140c60d50_v9_unk08* typeNode;   // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    int unk18;                          // 18
    int unk1C;                          // 1C
    unsigned long long unk20;           // 20
};
static_assert(sizeof(Struct_140c60d50_v9) == 0x28, "Struct_140c60d50_v9 layout");
}
extern "C" void* hkCachedHashMap_getWithDefault(void* a, void* b, void* c);  // 140ab5ab0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long sub_140c60d50(hkDataClassDict* self /* src: GUESS (medium) */, int memberIndex /* src: GUESS (medium) */, Struct_140c60d50_a3* out /* src: GUESS (medium) */) {
    hkDataClassDict* unk28 = self;
    unsigned long long result = (*(unsigned long long (**)(void*))((*(Struct_140c60d50_unk00**)self))->unk48)(self);
    int sum = memberIndex - (int)result;
    while (1) {
        sum += unk28->memberInfoSize;
        if (sum >= 0)
            break;
        unk28 = (hkDataClassDict*)(void*)unk28->parent;
        if (!unk28)
            return result;
    }
    long long idx = sum;
    Struct_140c60d50_v9* memberInfo = &(*(Struct_140c60d50_v9**)&unk28->memberInfo)[idx];
    out->name = memberInfo->name;
    out->declaringClass = self;
    out->unk10 = memberInfo->unk18;
    void* unk10 = memberInfo->typeNode->unk10;
    void* memberClass;
    if (unk10)
        memberClass = hkCachedHashMap_getWithDefault(((Struct_140c60d50_v6_unk10*)self->world)->tracker + 8, unk10, 0);
    else
        memberClass = 0;
    out->memberClass = memberClass;
    out->unk20 = memberInfo->unk1C;
    result = memberInfo->unk20;
    out->unk28 = result;
    return result;
}
