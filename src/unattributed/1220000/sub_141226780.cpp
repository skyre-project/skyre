// name: BSTArray<`anonymous namespace'::VelocitySample,BSTSmallArrayHeapAllocator<120> >::Add<float,float,bool>  // src: FO4_PDB (??$Add@MM_N@?$BSTArray@UVelocitySample@?A0xe890c6a9@@V?$BSTSmallArrayHeapAllocator@$0HI@@@@@QEAAIMM_N@Z, best candidate within its source file (tools: small pool), confidence: low: score 20.7, 16.5 above the next one)
// Reserve a 12-byte record slot in the array at a1+0x80 and store (a2, a3, a4) into it; returns the slot index or -1.
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141226780_records: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_141226780_records {
    float positionX;                        // 00  src: GUESS (medium)
    float positionY;                        // 04  src: GUESS (medium)
    signed char flags;                  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_141226780_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141226780_self {
    unsigned int capacityFlags;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* records;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x70];
    unsigned count;  // 80  src: GUESS (medium)
};
static_assert(sizeof(Struct_141226780_self) == 0x88, "Struct_141226780_self layout");
}

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_141ac7468[];

extern "C" unsigned sub_141226780(Struct_141226780_self* self /* src: GUESS (low) */, float x /* src: GUESS (low) */, float y /* src: GUESS (low) */, char flag /* src: GUESS (low) */) {
    void* allocArgs[3];  // src: GUESS (medium)
    unsigned slotIndex;  // src: GUESS (medium)
    try {
        allocArgs[0] = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_120_vftable;
        allocArgs[1] = self;
        // Reserve a slot in the array at self+0x80; capacity is the low 31 bits of the first dword.
        slotIndex = BSTArrayBase_AddUninitialized(&self->count, allocArgs,  // src: GUESS (low)
                                                  self->capacityFlags & 0x7FFFFFFFu, 0xCu);
        if (slotIndex != 0xFFFFFFFFu) {
            char* records = (char*)&self->records;  // src: GUESS (medium)
            if ((int)self->capacityFlags >= 0)
                records = (char*)self->records;
            unsigned long long recordOffset = 3ull * (unsigned long long)slotIndex;  // src: GUESS (medium)
            ((Struct_141226780_records*)(&((unsigned int*)records)[recordOffset]))->positionX = x;
            ((Struct_141226780_records*)(&((unsigned int*)records)[recordOffset]))->positionY = y;
            ((Struct_141226780_records*)(&((unsigned int*)records)[recordOffset]))->flags = flag;
        }
    } catch (...) {
        throw;
    }
    return slotIndex;  // src: GUESS (low)
}
