// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity from 8 when empty, reinserts live chained entries, frees old array)
// sub_1411967a0: grows a chained scatter hash table (0x18-byte entries {key, value, next}; header: +4 capacity,
// +8 free count, +0xC free cursor, +0x10 end-of-chain sentinel, +0x20 entry array) to twice its capacity (8 when
// empty) and re-inserts every live entry from the old array, then frees the old array.
// The checked-copy failure paths (errno = EINVAL + invalid-parameter handler, then a store through a null
// pointer) are retail's own and are reproduced as they are.
#include "types/MemoryManager.h"
#include "types/_nested.h"

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_1411967a0_newEntries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411967a0_newEntries {
    unsigned char _pad_0[0x10];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411967a0_newEntries) == 0x18, "Struct_1411967a0_newEntries layout");
}

namespace {
// Struct_1411967a0_candidate: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411967a0_candidate {
    unsigned char _pad_0[0x10];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411967a0_candidate) == 0x18, "Struct_1411967a0_candidate layout");
}
typedef unsigned long long Q;

extern "C" {
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);
void BSCRC32_CRC_8Bytes(int* out /* src: GUESS (medium) */, Q key /* src: GUESS (medium) */);
__declspec(dllimport) int* __cdecl _errno(void);
__declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);

extern int DAT_14369ac98;
extern MemoryManager DAT_14369a810;
}

namespace {
struct Pair16 {
    Q a, b;
};
}  // namespace

extern "C" void sub_1411967a0(clib::BSTScatterTableBody* table /* src: GUESS (medium) */) {
    int capacity = table->capacity;  // src: GUESS (high)
    Q* oldEntries = (Q*)table->entries;  // src: GUESS (medium)
    unsigned newCapacity = 2 * capacity;  // src: GUESS (high)
    if (!capacity) newCapacity = 8;
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_1411967a0_newEntries* newEntries = (Struct_1411967a0_newEntries*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18ull * newCapacity, 0, 0);  // src: GUESS (medium)
    table->entries = newEntries;
    table->capacity = newCapacity;
    table->free = newCapacity;
    table->good = newCapacity;
    if (newEntries && newCapacity) {
        Q* cursor = (Q*)&newEntries->next;  // src: GUESS (medium)
        do {
            *cursor = 0;
            cursor += 3;
            --newCapacity;
        } while (newCapacity);
    }
    if (oldEntries) {
        int keyHash, bucketHash;  // src: GUESS (low)
        for (Q* oldEntry = oldEntries; capacity; oldEntry += 3) {  // src: GUESS (medium)
            --capacity;
            if (oldEntry[2]) {
                BSCRC32_CRC_8Bytes(&keyHash, *oldEntry);
                long long entries = (long long)table->entries;  // src: GUESS (medium)
                if (entries) {
                    int mask = table->capacity - 1;  // src: GUESS (medium)
                    Q* bucket = (Q*)&((Struct_Holder_cap_el*)entries)[((unsigned)keyHash & (unsigned)mask)];  // src: GUESS (medium)
                    if (bucket[2]) {
                        int freeCount = table->free;  // src: GUESS (medium)
                        Q freeSlot = 0;  // src: GUESS (medium)
                        if (freeCount) {
                            unsigned freeIdx = table->good;  // src: GUESS (medium)
                            do {
                                freeIdx = mask & (freeIdx - 1);
                                table->good = freeIdx;
                                Q candidate = entries + 0x18LL * freeIdx;  // src: GUESS (low)
                                if (*(Q*)((Struct_1411967a0_candidate*)candidate)->next) candidate = freeSlot;
                                freeSlot = candidate;
                            } while (!freeSlot);
                            table->free = freeCount - 1;
                        }
                        BSCRC32_CRC_8Bytes(&bucketHash, *bucket);
                        Q* prev = (Q*)&((Struct_Holder_cap_el*)entries)[((unsigned)bucketHash & (unsigned)(table->capacity - 1))];  // src: GUESS (low)
                        if (bucket == prev) {
                            if (freeSlot) {
                                *(Pair16*)freeSlot = *(Pair16*)oldEntry;
                                *(Q*)((Struct_1411967a0_candidate*)freeSlot)->next = oldEntry[2];
                                *(Q*)((Struct_1411967a0_candidate*)freeSlot)->next = bucket[2];
                                bucket[2] = freeSlot;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                                *(Q*)0x10 = bucket[2];
                                bucket[2] = 0;
                            }
                        } else {
                            Q* walk;  // src: GUESS (low)
                            for (walk = (Q*)prev[2]; walk != bucket; walk = (Q*)walk[2]) prev = walk;
                            if (freeSlot) {
                                *(Pair16*)freeSlot = *(Pair16*)bucket;
                                *(Q*)((Struct_1411967a0_candidate*)freeSlot)->next = bucket[2];
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            prev[2] = freeSlot;
                            *(Pair16*)bucket = *(Pair16*)oldEntry;
                            bucket[2] = oldEntry[2];
                            bucket[2] = (Q)table->sentinel;
                        }
                    } else {
                        *(Pair16*)bucket = *(Pair16*)oldEntry;
                        bucket[2] = oldEntry[2];
                        bucket[2] = (Q)table->sentinel;
                        --*(int*)&table->free;
                    }
                }
            }
        }
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldEntries, 0);
    }
}
