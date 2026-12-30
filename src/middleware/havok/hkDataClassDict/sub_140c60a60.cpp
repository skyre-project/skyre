// name: hkDataClassDict::getDeclaredMemberInfo  // src: HAVOK_SDK (vtable slot 0x7 of hkDataClassDict, declared by hkDataClassImpl: void getDeclaredMemberInfo(std::int32_t i, void* info))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c60a60: indexed record fetch from a1->+0x40 table into out-struct a3
#include "types/hkDataClassDict.h"

namespace {
// Struct_140c60a60_a1_unk40: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140c60a60_a1::unk40; class not known)
struct Struct_140c60a60_a1_unk40 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c60a60_a1_unk40) == 0x30, "Struct_140c60a60_a1_unk40 layout");
}

namespace {
// Struct_140c60a60_a1_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140c60a60_a1::unk10; class not known)
struct Struct_140c60a60_a1_unk10 {
    unsigned char _pad_0[0x10];
    char* tracker;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c60a60_a1_unk10) == 0x18, "Struct_140c60a60_a1_unk10 layout");
}

namespace {
// Struct_140c60a60_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c60a60_a3 {
    long long name;                    // 00  src: GUESS (low)
    void* declaringClass;                        // 08  src: GUESS (low)
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
    void* memberClass;                        // 18  src: GUESS (low)
    int unk20;                          // 20
    unsigned char _pad_24[0x4];
    long long unk28;  // 28
};
static_assert(sizeof(Struct_140c60a60_a3) == 0x30, "Struct_140c60a60_a3 layout");
}

namespace {
// Struct_140c60a60_v4_unk08: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140c60a60_v4::unk08; class not known)
struct Struct_140c60a60_v4_unk08 {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_140c60a60_v4_unk08) == 0x18, "Struct_140c60a60_v4_unk08 layout");
}

namespace {
// Struct_140c60a60_v4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c60a60_v4 {
    long long name;                    // 00  src: GUESS (low)
    Struct_140c60a60_v4_unk08* typeNode;   // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    int unk18;                          // 18
    int unk1C;                          // 1C
    long long unk20;                    // 20
};
static_assert(sizeof(Struct_140c60a60_v4) == 0x28, "Struct_140c60a60_v4 layout");
}
extern "C" void* hkCachedHashMap_getWithDefault(void* a, void* b, void* c);  // 140ab5ab0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140c60a60(hkDataClassDict* self /* src: GUESS (medium) */, int memberIndex /* src: GUESS (medium) */, Struct_140c60a60_a3* out /* src: GUESS (medium) */) {
    Struct_140c60a60_v4* memberInfo = &((Struct_140c60a60_v4*)(Struct_140c60a60_a1_unk40*)self->memberInfo)[memberIndex];
    out->name = memberInfo->name;
    out->declaringClass = self;
    long long unk10 = memberInfo->typeNode->unk10;
    void* memberClass;
    if (unk10)
        memberClass = hkCachedHashMap_getWithDefault(((Struct_140c60a60_a1_unk10*)self->world)->tracker + 8, (void*)unk10, 0);
    else
        memberClass = 0;
    out->memberClass = memberClass;
    out->unk10 = memberInfo->unk18;
    out->unk20 = memberInfo->unk1C;
    long long result = memberInfo->unk20;
    out->unk28 = result;
    return result;
}
