// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity min 8, reallocates buckets, reinserts old entries with spare-slot chaining)
// Rehash/grow a bucket table: reallocate to 2x capacity (min 8), then reinsert old entries into the new table.
#include "types/MemoryManager.h"
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char unk00[0x18];  // 00
};
}
struct MemoryManager;

namespace {
// Struct_1404d4b20_newBuckets: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404d4b20_newBuckets {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404d4b20_newBuckets) == 0x18, "Struct_1404d4b20_newBuckets layout");
}

namespace {
// Struct_1404d4b20_oldEntry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404d4b20_oldEntry {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404d4b20_oldEntry) == 0x18, "Struct_1404d4b20_oldEntry layout");
}

namespace {
// Struct_1404d4b20_prev_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404d4b20_prev_2 {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404d4b20_prev_2) == 0x18, "Struct_1404d4b20_prev_2 layout");
}

namespace {
// Struct_1404d4b20_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404d4b20_candidate {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404d4b20_candidate) == 0x18, "Struct_1404d4b20_candidate layout");
}

namespace {
// Struct_1404d4b20_home: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404d4b20_home {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404d4b20_home) == 0x18, "Struct_1404d4b20_home layout");
}

namespace {
// Struct_1404d4b20_spare: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404d4b20_spare {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404d4b20_spare) == 0x18, "Struct_1404d4b20_spare layout");
}

namespace {
struct Struct_1404d4b20_prev;
}

namespace {
// Struct_1404d4b20_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404d4b20_bucket {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    Struct_1404d4b20_prev* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404d4b20_bucket) == 0x18, "Struct_1404d4b20_bucket layout");
}

extern "C" char DAT_14369ac98[];
extern "C" MemoryManager DAT_14369a810;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" __declspec(dllimport) int* sub_1000000000001a1(void);
extern "C" __declspec(dllimport) void sub_1000000000001a3(void);

namespace {
__forceinline void copy16(void* d, const void* s) {
    unsigned long long a = *(const unsigned long long*)s;
    unsigned long long b = *((const unsigned long long*)s + 1);
    *(unsigned long long*)d = a;
    *((unsigned long long*)d + 1) = b;
}
}

extern "C" void* sub_1404d4b20(clib::BSTScatterTableBody* table /* src: GUESS (medium) */) {
    unsigned oldCapacity = table->capacity;  // src: GUESS (medium)
    char* oldBuckets = (char*)table->entries;  // src: GUESS (medium)
    unsigned newCapacity = 2 * oldCapacity;  // src: GUESS (medium)
    if (!oldCapacity)
        newCapacity = 8;
    if (*(volatile int*)MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
    Struct_1404d4b20_newBuckets* newBuckets = (Struct_1404d4b20_newBuckets*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18ULL * newCapacity, 0, 0);  // src: GUESS (medium)
    table->entries = newBuckets;
    table->capacity = newCapacity;
    table->free = newCapacity;
    table->good = newCapacity;
    if (newBuckets && newCapacity) {
        unsigned long long* slot = &newBuckets->next;  // src: GUESS (medium)
        do {
            *slot = 0;
            slot += 3;
            --newCapacity;
        } while (newCapacity);
    }
    if (oldBuckets) {
        Struct_1404d4b20_oldEntry* oldEntry = (Struct_1404d4b20_oldEntry*)oldBuckets;  // src: GUESS (medium)
        for (; oldCapacity; ++oldEntry) {
            --oldCapacity;
            if (oldEntry->next) {
                unsigned hash;  // src: GUESS (low)
                BSCRC32_CRC_4Bytes(&hash, *(unsigned*)oldEntry);
                char* buckets = (char*)table->entries;  // src: GUESS (medium)
                if (buckets) {
                    int mask = table->capacity - 1;  // src: GUESS (medium)
                    Struct_1404d4b20_bucket* bucket = (Struct_1404d4b20_bucket*)&((Struct_Holder_cap_el*)buckets)[(hash & (unsigned)mask)];  // src: GUESS (medium)
                    if (bucket->next) {
                        int spareCount = table->free;  // src: GUESS (low)
                        Struct_1404d4b20_spare* spare = 0;  // src: GUESS (low)
                        if (spareCount) {
                            unsigned probeIdx = table->good;  // src: GUESS (low)
                            Struct_1404d4b20_candidate* candidate;  // src: GUESS (low)
                            do {
                                probeIdx = (unsigned)mask & (probeIdx - 1);
                                table->good = probeIdx;
                                candidate = (Struct_1404d4b20_candidate*)&((Struct_Holder_cap_el*)buckets)[probeIdx];
                                if (candidate->next)
                                    candidate = (Struct_1404d4b20_candidate*)spare;
                                spare = (Struct_1404d4b20_spare*)candidate;
                            } while (!candidate);
                            table->free = spareCount - 1;
                        }
                        unsigned hash2;  // src: GUESS (low)
                        BSCRC32_CRC_4Bytes(&hash2, bucket->key);
                        Struct_1404d4b20_home* home = (Struct_1404d4b20_home*)&((Struct_Holder_cap_el*)buckets)[(hash2 & (unsigned)(table->capacity - 1))];  // src: GUESS (low)
                        if ((char*)bucket == (char*)home) {
                            if (spare) {
                                copy16(spare, oldEntry);
                                spare->next = oldEntry->next;
                                spare->next = (unsigned long long)bucket->next;
                                *(char**)&bucket->next = (char*)spare;
                            } else {
                                *sub_1000000000001a1() = 0x16;
                                sub_1000000000001a3();
                                *(unsigned long long*)&bucket->next = 0;
                            }
                        } else {
                            Struct_1404d4b20_prev_2* prev = (Struct_1404d4b20_prev_2*)home->next;  // src: GUESS (low)
                            while ((char*)prev != (char*)bucket) {
                                home = (Struct_1404d4b20_home*)prev;
                                prev = (Struct_1404d4b20_prev_2*)prev->next;
                            }
                            if (spare) {
                                copy16(spare, bucket);
                                spare->next = (unsigned long long)bucket->next;
                            } else {
                                *sub_1000000000001a1() = 0x16;
                                sub_1000000000001a3();
                            }
                            home->next = (char*)spare;
                            copy16(bucket, oldEntry);
                            *(unsigned long long*)&bucket->next = oldEntry->next;
                            *(unsigned long long*)&bucket->next = (unsigned long long)table->sentinel;
                        }
                    } else {
                        copy16(bucket, oldEntry);
                        *(unsigned long long*)&bucket->next = oldEntry->next;
                        *(unsigned long long*)&bucket->next = (unsigned long long)table->sentinel;
                        --*(int*)&table->free;
                    }
                }
            }
        }
        if (*(volatile int*)MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldBuckets, 0);
        return newBuckets;  // src: GUESS (low)
    }
    return newBuckets;  // src: GUESS (low)
}
