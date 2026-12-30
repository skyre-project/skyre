// name: CombatPathingSearchPolicyFlank::CombatPathingSearchPolicyFlank  // src: GUESS (confidence: high) (copies fields, two counted references and the hash map from another flank policy)
// sub_14089c4b0: copy-construct record from a2 (2 refcounted ptrs, sized zeroed table, +0x50 field)
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_14089c4b0_refA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14089c4b0_refA {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14089c4b0_refA) == 0xC, "Struct_14089c4b0_refA layout");
}

namespace {
// Struct_14089c4b0_refB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14089c4b0_refB {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14089c4b0_refB) == 0xC, "Struct_14089c4b0_refB layout");
}

namespace {
// Struct_14089c4b0_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14089c4b0_dst {
    unsigned char _pad_0[0x10];
    void* refA;                        // 10  src: GUESS (low)
    void* refB;                        // 18  src: GUESS (low)
    unsigned char entryMap[0x8];           // 20  src: GUESS (medium)
    unsigned char mapBody[0x28];          // 28  src: GUESS (low)
    void* unk50;                        // 50
};
static_assert(sizeof(Struct_14089c4b0_dst) == 0x58, "Struct_14089c4b0_dst layout");
}

namespace {
// Struct_14089c4b0_other: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14089c4b0_other {
    unsigned char _pad_0[0x10];
    void* refA;                        // 10  src: GUESS (low)
    void* refB;                        // 18  src: GUESS (low)
    unsigned char entryMap[0xC];           // 20  src: GUESS (medium)
    unsigned int mapCapacity;                 // 2C  src: GUESS (medium)
    unsigned int freeCount;                 // 30  src: GUESS (medium)
    unsigned char _pad_34[0x1C];
    void* unk50;  // 50
};
static_assert(sizeof(Struct_14089c4b0_other) == 0x58, "Struct_14089c4b0_other layout");
}

namespace {
// Struct_14089c4b0_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14089c4b0_table {
    unsigned char _pad_0[0x4];
    unsigned int mapCapacity;                 // 04  src: GUESS (medium)
    unsigned int freeCount;                 // 08  src: GUESS (medium)
    unsigned int lastFreeIndex;                 // 0C  src: GUESS (medium)
    void* sentinel;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    void* buffer;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_14089c4b0_table) == 0x28, "Struct_14089c4b0_table layout");
}

extern "C" char DAT_1420b9ea4[];
extern "C" char DAT_14369ac98[];
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" MemoryManager DAT_14369a810;

// MemoryManager::GetThreadScrapHeap (known name, comment only)
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" long long BSTHashMapBase_ForEach(void* self, void* arg);  // 14089c090

extern "C" char* sub_14089c4b0(Struct_14089c4b0_dst* dst /* src: GUESS (medium) */, Struct_14089c4b0_other* other /* src: GUESS (medium) */) {
    _mm_storeu_si128((__m128i*)dst, _mm_loadu_si128((const __m128i*)other));
    dst->refA = other->refA;
    Struct_14089c4b0_refA* refA = (Struct_14089c4b0_refA*)other->refA;  // src: GUESS (medium) (first refcounted ptr)
    if (refA)
        _InterlockedIncrement((volatile long*)&refA->refCount);
    dst->refA = refA;
    dst->refB = other->refB;
    Struct_14089c4b0_refB* refB = (Struct_14089c4b0_refB*)other->refB;  // src: GUESS (medium) (second refcounted ptr)
    if (refB)
        _InterlockedIncrement((volatile long*)&refB->refCount);
    dst->refB = refB;
    char* tableBase = (char*)&dst->entryMap;  // src: GUESS (low) (base of inline table block)
    __int64 iterState = (__int64)(&dst->mapBody);  // src: GUESS (low) (iterator/key state)
    unsigned int count = other->mapCapacity - other->freeCount;  // src: GUESS (low) (element count)
    Struct_14089c4b0_table* table = (Struct_14089c4b0_table*)&dst->mapBody;  // src: GUESS (low) (table header)
    iterState = (__int64)tableBase;
    unsigned int capacity;  // src: GUESS (low) (power-of-two capacity)
    if (count) {
        capacity = 1;
        for (int bits = 0x1f; capacity < count; capacity *= 2) {
            if (!bits--)
                break;
        }
    } else {
        capacity = 0;
    }
    table->mapCapacity = capacity;
    table->freeCount = capacity;
    table->lastFreeIndex = capacity;
    table->sentinel = g_BSTDerivedCreator_CreateImpl_93470_data;
    char* buffer;  // src: GUESS (low) (allocated element storage)
    if (count) {
        if (*(int*)MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
        buffer = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10ULL * capacity, 0, false);
    } else {
        buffer = 0;
    }
    table->buffer = buffer;
    if (count) {
        if (buffer) {
            int remaining = table->mapCapacity;  // src: GUESS (medium) (slots to zero)
            if (remaining) {
                unsigned long long* cursor = (unsigned long long*)(buffer + 8);  // src: GUESS (medium) (zeroing cursor)
                do {
                    *cursor = 0;
                    cursor += 2;
                    --remaining;
                } while (remaining);
            }
        }
    }
    iterState = (__int64)tableBase;
    BSTHashMapBase_ForEach(&other->entryMap, &iterState);
    dst->unk50 = other->unk50;
    return (char*)dst;  // src: GUESS (low)
}
