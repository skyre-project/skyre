// hkbBehaviorGraphData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkbBehaviorGraphData.h
#include "types/hkMemoryRouter.h"
#include "types/hkbBehaviorGraphData.h"
#include "mem_tag_ref_rwlock_havok_alloc.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b004c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b004c0_self {
    unsigned char _pad_0[0x8];
    unsigned int memSizeAndFlags;  // 08  src: GUESS (low) (field of hkbBehaviorGraphData)
    unsigned char _pad_C[0xC];
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    unsigned char _pad_20[0x8];
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
    unsigned char _pad_30[0x8];
    unsigned int unk38;                 // 38
    unsigned int unk3C;                 // 3C
    unsigned char _pad_40[0x8];
    unsigned int unk48;                 // 48
    unsigned int unk4C;                 // 4C
    unsigned char _pad_50[0x8];
    unsigned int unk58;                 // 58
    unsigned int unk5C;                 // 5C
    unsigned char _pad_60[0x8];
    unsigned int unk68;                 // 68
    unsigned int unk6C;                 // 6C
};
static_assert(sizeof(Struct_140b004c0_self) == 0x70, "Struct_140b004c0_self layout");
}

namespace {
// Struct_140b004c0_valueSet: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b004c0_valueSet {
    unsigned char _pad_0[0x8];
    unsigned int memSizeAndFlags;  // 08  src: GUESS (low) (field of hkbVariableValueSet)
    unsigned char _pad_C[0xC];
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    unsigned char _pad_20[0x8];
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
    unsigned char _pad_30[0x8];
    unsigned int unk38;                 // 38
    unsigned int unk3C;                 // 3C
};
static_assert(sizeof(Struct_140b004c0_valueSet) == 0x40, "Struct_140b004c0_valueSet layout");
}

namespace {
// Struct_140b004c0_tlsData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b004c0_tlsData {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_140b004c0_tlsData) == 0x60, "Struct_140b004c0_tlsData layout");
}
extern "C" char vtbl_1419dd7c8[];
extern "C" char vtbl_1419c09a8[];

// sub_140b004c0  name: hkbBehaviorGraphData::hkbBehaviorGraphData  // src: LE_MAP (??0hkbBehaviorGraphData@@QAE@XZ, matched by the vtables it references: hkbBehaviorGraphData,hkbVariableValueSet)
// sub_140b004c0 -- hkbBehaviorGraphData ctor: 6 empty hkArrays + a freshly allocated hkbVariableValueSet (3 arrays)
hkbBehaviorGraphData* hkbBehaviorGraphData::Construct() {
    SKD_FN(140b004c0);
    Struct_140b004c0_self* self /* src: GUESS (medium) */ = (Struct_140b004c0_self*)this;
    self->memSizeAndFlags = 0x1ffff;
    *(unsigned long long*)self = (unsigned long long)vtbl_1419dd7c8;
    // each hkArray: data pointer, size, then capacity with the 0x80000000 flag (empty, not owned)
    ((unsigned long long*)self)[2] = 0;
    self->unk18 = 0;
    self->unk1C = 0x80000000;
    ((unsigned long long*)self)[4] = 0;
    self->unk28 = 0;
    self->unk2C = 0x80000000;
    ((unsigned long long*)self)[6] = 0;
    self->unk38 = 0;
    self->unk3C = 0x80000000;
    ((unsigned long long*)self)[8] = 0;
    self->unk48 = 0;
    self->unk4C = 0x80000000;
    ((unsigned long long*)self)[10] = 0;
    self->unk58 = 0;
    self->unk5C = 0x80000000;
    ((unsigned long long*)self)[12] = 0;
    self->unk68 = 0;
    self->unk6C = 0x80000000;
    ((unsigned long long*)self)[15] = 0;
    // thread-local memory context; its +0x58 slot holds the allocator used below
    hkMemoryRouter* tlsData = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium)
    void** allocator = (void**)tlsData->heap;  // src: GUESS (medium)
    // vtable slot 1 (offset 8) is allocate(size); 0x40 bytes for the value set
    Struct_140b004c0_valueSet* valueSet = (Struct_140b004c0_valueSet*)(*(void* (**)(void*, int))((char*)*allocator + 8))(allocator, 0x40);  // src: GUESS (medium)
    valueSet->memSizeAndFlags = 0x1ffff;
    *(unsigned long long*)valueSet = (unsigned long long)vtbl_1419c09a8;
    ((unsigned long long*)valueSet)[2] = 0;
    valueSet->unk18 = 0;
    valueSet->unk1C = 0x80000000;
    ((unsigned long long*)valueSet)[4] = 0;
    valueSet->unk28 = 0;
    valueSet->unk2C = 0x80000000;
    ((unsigned long long*)valueSet)[6] = 0;
    valueSet->unk38 = 0;
    valueSet->unk3C = 0x80000000;
    ((unsigned long long*)self)[14] = (unsigned long long)valueSet;
    return (hkbBehaviorGraphData*)self;  // src: GUESS (low)
}
