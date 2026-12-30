// name: CombatNavmeshSearchT::AddNode  // src: GUESS (confidence: medium) (reserves a 0x38-byte BST slot, fills it with src position and extra record fields, returns index)
// Allocates a 0x38-byte slot in a BST array via sub_140ce0a20 (BSTArrayBase::ReserveSlot) and copies a record into it.
#include "types/Struct_14085efd0.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14085efd0_extraRecord: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14085efd0_extraRecord {
    long long extraKey;                    // 00  src: GUESS (low)
    unsigned short extraFlags;               // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
    unsigned int extraValue;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14085efd0_extraRecord) == 0x18, "Struct_14085efd0_extraRecord layout");
}

namespace {
// Struct_14085efd0_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14085efd0_slot {
    long long navmesh;                    // 00  src: GUESS (medium)
    unsigned short flags;               // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
    float locationX;                        // 10  src: GUESS (medium)
    float locationY;                        // 14  src: GUESS (medium)
    float locationZ;                        // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    long long extraKey;                    // 20  src: GUESS (low)
    unsigned short extraFlags;               // 28  src: GUESS (low)
    unsigned char _pad_2A[0x6];
    unsigned int extraValue;  // 30  src: GUESS (low)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_14085efd0_slot) == 0x38, "Struct_14085efd0_slot layout");
}

namespace {
// Struct_14085efd0_srcRecord: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14085efd0_srcRecord {
    long long navmesh;                    // 00  src: GUESS (medium)
    unsigned short flags;               // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
    float locationX;                        // 10  src: GUESS (medium)
    float locationY;                        // 14  src: GUESS (medium)
    float locationZ;                        // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14085efd0_srcRecord) == 0x20, "Struct_14085efd0_srcRecord layout");
}

struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417efb40[];

namespace {
struct AllocFn {
    void* vt;
    void* arr;
    ~AllocFn() {}
};
}

extern "C" unsigned sub_14085efd0(Struct_14085efd0* array /* src: GUESS (medium) */,
                                  Struct_14085efd0_srcRecord* srcRecord /* src: GUESS (medium) */,
                                  Struct_14085efd0_extraRecord* extraRecord /* src: GUESS (low) */) {
    AllocFn allocator;  // src: GUESS (medium)
    allocator.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    allocator.arr = array;
    // Reserve one 0x38-byte slot; index is 0xFFFFFFFF on failure.
    unsigned index = BSTArrayBase_AddUninitialized(&array->unk18, &allocator,  // src: GUESS (low)
                                                   array->unk10, 0x38);
    if (index != 0xFFFFFFFF) {
        long long extraKey = extraRecord->extraKey;  // src: GUESS (low)
        unsigned short extraFlags = extraRecord->extraFlags;  // src: GUESS (low)
        unsigned int extraValue = extraRecord->extraValue;  // src: GUESS (low)
        unsigned short srcFlags = srcRecord->flags;  // src: GUESS (low)
        float srcX = srcRecord->locationX;  // src: GUESS (low)
        float srcY = srcRecord->locationY;  // src: GUESS (low)
        float srcZ = srcRecord->locationZ;  // src: GUESS (low)
        Struct_14085efd0_slot* slot = &((Struct_14085efd0_slot*)array->unk08)[(size_t)index];  // src: GUESS (medium)
        slot->navmesh = srcRecord->navmesh;
        slot->flags = srcFlags;
        slot->locationX = srcX;
        slot->locationY = srcY;
        slot->locationZ = srcZ;
        slot->extraKey = extraKey;
        slot->extraFlags = extraFlags;
        slot->extraValue = extraValue;
    }
    return index;  // src: GUESS (low)
}
