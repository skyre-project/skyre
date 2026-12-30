// name: BitArray::SetOrClearBit  // src: GUESS (confidence: low) (lazily allocates a 0x17-byte bitset at this+0x10, then sets or clears one bit by index)
// sub_1401565e0: lazily allocate 0x17-byte bitset at this+0x10, then set/clear bit a2 (a3 selects set).
#include "types/MemoryManager.h"

namespace {
// Struct_1401565e0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401565e0_self {
    unsigned char _pad_0[0x10];
    void* bitset;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1401565e0_self) == 0x18, "Struct_1401565e0_self layout");
}

#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
namespace {
// Struct_1401565e0_bitset: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401565e0_bitset {
    unsigned long long lowBits;           // 00  src: GUESS (low)
    unsigned long long middleBits;           // 08  src: GUESS (low)
    unsigned int highBits;                 // 10  src: GUESS (low)
    unsigned short topBits;               // 14  src: GUESS (low)
    char lastBits;                         // 16  src: GUESS (low)
    unsigned char _pad_17[0x1];
};
static_assert(sizeof(Struct_1401565e0_bitset) == 0x18, "Struct_1401565e0_bitset layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_1401565e0(Struct_1401565e0_self* self /* src: GUESS (medium) */, unsigned int bitIndex /* src: GUESS (high) */, char setBit /* src: GUESS (medium) */) {
    unsigned int byteIndex = bitIndex >> 3;  // src: GUESS (high)
    if (byteIndex < 0x17 && (setBit || self->bitset)) {
        if (!self->bitset) {
            // one-time init of the memory manager singleton
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            Struct_1401565e0_bitset* bitset = (Struct_1401565e0_bitset*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x17, 0, 0);  // src: GUESS (medium)
            self->bitset = bitset;
            bitset->lowBits = 0;
            bitset->middleBits = 0;
            bitset->highBits = 0;
            bitset->topBits = 0;
            bitset->lastBits = 0;
        }
        char* bytePtr = (char*)self->bitset + byteIndex;  // src: GUESS (medium)
        unsigned char mask = 1u << (bitIndex & 7);  // src: GUESS (high)
        unsigned char byteValue = *bytePtr;  // src: GUESS (medium)
        if (setBit)
            byteValue = mask | byteValue;
        else
            byteValue = ~mask & byteValue;
        *bytePtr = byteValue;
    }
}
