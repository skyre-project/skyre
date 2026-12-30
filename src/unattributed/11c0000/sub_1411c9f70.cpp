// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles bucket table, reinserts live entries with backward free-slot scan, frees old table)
// sub_1411c9f70 -- BSTHashMap::grow(): double (or start at 8) the bucket table (24-byte entries {key,value,next},
// pool allocator), then re-insert every live old entry: into its home bucket if free, otherwise via a free slot
// found by scanning backwards (+0xc cursor), relocating a squatter that doesn't belong to the home bucket.
// Free the old table afterwards.
#include "types/MemoryManager.h"
#include "types/_nested.h"
#include <intrin.h>

namespace {
// Struct_1411c9f70_oldTable: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_1411c9f70_oldTable {
    unsigned char _pad_0[0x10];
    long long next;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char unk00[0x10];          // 00
    long long unk10;                    // 10
};
}

namespace {
// Struct_1411c9f70_prevFree: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_1411c9f70_prevFree {
    unsigned char _pad_0[0x10];
    long long next;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1411c9f70_homeBucket: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 2 accesses, class not known)
struct Struct_1411c9f70_homeBucket {
    unsigned char _pad_0[0x10];
    long long next;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1411c9f70_chainNode: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_1411c9f70_chainNode {
    unsigned char _pad_0[0x10];
    long long next;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1411c9f70_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411c9f70_bucket {
    long long key;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411c9f70_bucket) == 0x18, "Struct_1411c9f70_bucket layout");
}
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void*, unsigned long long);  // 140ce25f0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
namespace {
struct E24 {
    long long a, b, c;
};
}
extern "C" void sub_1411c9f70(clib::BSTScatterTableBody* map /* src: GUESS (medium) */) {
    int oldCount = map->capacity;  // src: GUESS (medium)
    long long* oldTable = (long long*)map->entries;  // src: GUESS (medium)
    unsigned newCap = oldCount * 2;  // src: GUESS (medium)
    if (oldCount == 0) {
        _ReadWriteBarrier();
        newCap = 8;
    }
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    int newCapInt = newCap;  // src: GUESS (medium)
    long long newTable = (long long)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, (unsigned long long)newCap * 0x18, 0, 0);  // src: GUESS (medium)
    *(long long*)&map->entries = newTable;
    map->capacity = newCapInt;
    map->free = newCapInt;
    map->good = newCapInt;
    // clear the key slot of every new entry
    if (newTable != 0 && newCapInt != 0) {
        long long* entry = (long long*)(newTable + 0x10);  // src: GUESS (low)
        do {
            *entry = 0;
            entry = entry + 3;
            newCap = newCap - 1;
        } while (newCap != 0);
    }
    long long* oldEntry = oldTable;  // src: GUESS (medium)
    if (oldTable != 0) {
        while (oldCount != 0) {
            oldCount = oldCount + -1;
            if (((Struct_1411c9f70_oldTable*)oldEntry)->next != 0) {
                unsigned keyHash[2];  // src: GUESS (medium)
                BSCRC32_CRC_8Bytes(keyHash, *oldEntry);
                long long table = (long long)map->entries;  // src: GUESS (high)
                if (table != 0) {
                    unsigned bucketMask = map->capacity - 1;  // src: GUESS (high)
                    unsigned long long homeIdx = bucketMask & keyHash[0];  // src: GUESS (medium)
                    Struct_1411c9f70_bucket* bucket = (Struct_1411c9f70_bucket*)&((Struct_Holder_cap_el*)table)[homeIdx];  // src: GUESS (medium)
                    if (((Struct_Holder_cap_el*)table)[homeIdx].unk10 == 0) {
                        // home bucket is free: drop the entry straight in
                        *(E24*)bucket = *(E24*)oldEntry;
                        bucket->next = (long long)map->sentinel;
                        *(int*)&map->free = map->free + -1;
                    } else {
                        // home bucket is taken: find a free slot by scanning backwards
                        long long* freeEntry = 0;  // src: GUESS (medium)
                        if (map->free != 0) {
                            unsigned cursor = map->good;  // src: GUESS (medium)
                            long long* prevFree = 0;  // src: GUESS (low)
                            do {
                                cursor = cursor - 1 & bucketMask;
                                map->good = cursor;
                                freeEntry = (long long*)&((Struct_Holder_cap_el*)table)[(unsigned long long)cursor];
                                if (((Struct_Holder_cap_el*)table)[(unsigned long long)cursor].unk10 != 0) freeEntry = prevFree;
                                prevFree = freeEntry;
                            } while (freeEntry == 0);
                            map->free = map->free + -1;
                        }
                        unsigned keyHash2[2];  // src: GUESS (medium)
                        BSCRC32_CRC_8Bytes(keyHash2, bucket->key);
                        long long* homeBucket = (long long*)(table + (unsigned long long)(map->capacity - 1U & keyHash2[0]) * 0x18);  // src: GUESS (medium)
                        if ((long long*)bucket == homeBucket) {
                            // occupant belongs here: the new entry goes to the free slot, chained off the bucket
                            if (freeEntry == 0) {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            } else {
                                *(E24*)freeEntry = *(E24*)oldEntry;
                            }
                            ((Struct_1411c9f70_prevFree*)freeEntry)->next = bucket->next;
                            bucket->next = (long long)freeEntry;
                        } else {
                            // occupant is a squatter: move it to the free slot and take its bucket
                            long long* prevInChain = homeBucket;  // src: GUESS (medium)
                            for (long long* chainNode = (long long*)((Struct_1411c9f70_homeBucket*)prevInChain)->next; chainNode != (long long*)bucket; chainNode = (long long*)((Struct_1411c9f70_chainNode*)chainNode)->next) prevInChain = chainNode;
                            if (freeEntry == 0) {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            } else {
                                *(E24*)freeEntry = *(E24*)bucket;
                            }
                            ((Struct_1411c9f70_homeBucket*)prevInChain)->next = (long long)freeEntry;
                            *(E24*)bucket = *(E24*)oldEntry;
                            bucket->next = (long long)map->sentinel;
                        }
                    }
                }
            }
            oldEntry = oldEntry + 3;
        }
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldTable, 0);
    }
}
