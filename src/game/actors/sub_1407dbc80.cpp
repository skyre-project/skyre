// name: ActorProcessManager::ActorProcessManager  // src: GUESS (confidence: low) (sets global singleton to self, zeroes BSTArray-like at +8, registers allocator functor, sets count t)
// sub_1407dbc80: init global + record at a1+8 (BSTArray-style zeroing), register allocator functor, sets count=5.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1407dbc80_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407dbc80_self {
    unsigned char _pad_0[0x8];
    int capacityFlags;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0xA4];
    unsigned char count[0x8];  // B0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407dbc80_self) == 0xB8, "Struct_1407dbc80_self layout");
}

namespace {
// Struct_1407dbc80_recordData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407dbc80_recordData {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    int firstHandle;                          // 18  src: GUESS (low)
    unsigned char unk1C[0x8];           // 1C
    unsigned char unk24[0x8];           // 24
    unsigned char unk2C[0x8];           // 2C
    int unk34;                          // 34
    int secondHandle;                          // 38  src: GUESS (low)
    unsigned char unk3C[0x8];           // 3C
    unsigned char unk44[0x8];           // 44
    unsigned char unk4C[0x8];           // 4C
    int unk54;                          // 54
    int thirdHandle;                          // 58  src: GUESS (low)
    unsigned char unk5C[0x8];           // 5C
    unsigned char unk64[0x8];           // 64
    unsigned char unk6C[0x8];           // 6C
    int unk74;                          // 74
    int unk78;                          // 78
    unsigned char unk7C[0x8];           // 7C
    unsigned char unk84[0x8];           // 84
    unsigned char unk8C[0x8];           // 8C
    int unk94;                          // 94
    int unk98;                          // 98
    int unk9C;                          // 9C
};
static_assert(sizeof(Struct_1407dbc80_recordData) == 0xA0, "Struct_1407dbc80_recordData layout");
}

namespace {
// Struct_1407dbc80_recordBase: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407dbc80_recordBase {
    int capacityFlags;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* recordData;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x98];
    int count;  // A8  src: GUESS (medium)
    unsigned char _pad_AC[0x4];
};
static_assert(sizeof(Struct_1407dbc80_recordBase) == 0xB0, "Struct_1407dbc80_recordBase layout");
}

extern "C" char* DAT_143243338;
extern "C" char DAT_14193be28[];
extern "C" int DAT_14219e55c;

extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void* obj, unsigned int n, unsigned int a);  // 140ce09f0

extern "C" char* sub_1407dbc80(Struct_1407dbc80_self* self /* src: GUESS (medium) */) {
    Struct_1407dbc80_recordBase* recordBase;  // src: GUESS (medium)
    Struct_1407dbc80_recordData* recordData;  // src: GUESS (medium)
    void* args[6];  // src: GUESS (medium)
    // Publish self as the global singleton before the rest of the setup runs.
    g_BGSAnimationSystemUtils_InitSDM_ptr = (char*)self;
    recordBase = (Struct_1407dbc80_recordBase*)&self->capacityFlags;
    // Mark the record slot at +8 as empty (high bit set).
    self->capacityFlags = 0x80000000;
    BSTArrayBase_ctor(&self->count);  // src: GUESS (low)
    recordBase->count = 0;
    args[0] = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_160_vftable;
    args[1] = recordBase;
    if (BSTArrayBase_InitialReserve(&recordBase->count, args, 5, 0x20)) {
        recordData = (Struct_1407dbc80_recordData*)&recordBase->recordData;
        if (recordBase->capacityFlags >= 0)
            recordData = (Struct_1407dbc80_recordData*)recordBase->recordData;
        // Zero the entry block: each 0x20-byte stride clears its fields and stores the default in the 4-byte slots.
        recordData->unk00 = 0;
        recordData->unk08 = 0;
        recordData->unk10 = 0;
        recordData->firstHandle = BSUntypedPointerHandle_16_10_hNull;
        (*(long long*)&recordData->unk1C) = 0;
        (*(long long*)&recordData->unk24) = 0;
        (*(long long*)&recordData->unk2C) = 0;
        recordData->unk34 = 0;
        recordData->secondHandle = BSUntypedPointerHandle_16_10_hNull;
        (*(long long*)&recordData->unk3C) = 0;
        (*(long long*)&recordData->unk44) = 0;
        (*(long long*)&recordData->unk4C) = 0;
        recordData->unk54 = 0;
        recordData->thirdHandle = BSUntypedPointerHandle_16_10_hNull;
        (*(long long*)&recordData->unk5C) = 0;
        (*(long long*)&recordData->unk64) = 0;
        (*(long long*)&recordData->unk6C) = 0;
        recordData->unk74 = 0;
        recordData->unk78 = BSUntypedPointerHandle_16_10_hNull;
        (*(long long*)&recordData->unk7C) = 0;
        (*(long long*)&recordData->unk84) = 0;
        (*(long long*)&recordData->unk8C) = 0;
        recordData->unk94 = 0;
        recordData->unk98 = BSUntypedPointerHandle_16_10_hNull;
        recordData->unk9C = 0;
        // Record the count of 5 once the allocation succeeded.
        recordBase->count = 5;
    }
    return (char*)self;  // src: GUESS (low)
}
