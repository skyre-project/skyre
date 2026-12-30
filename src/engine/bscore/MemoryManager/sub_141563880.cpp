// name: BSScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity, reallocs bucket array, reinserts chained entries with a free-slot list, then frees)
// sub_141563880: grow/rehash chained pointer hash table (realloc to 2x, reinsert entries)
#include "types/MemoryManager.h"
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_TES_interiorCell_el_2: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_TES_interiorCell_el_2 {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_141563880_newEntries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141563880_newEntries {
    unsigned char _pad_0[0x8];
    unsigned char next[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141563880_newEntries) == 0x10, "Struct_141563880_newEntries layout");
}

namespace {
// Struct_141563880_oldNode: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141563880_oldNode {
    unsigned char _pad_0[0x8];
    void* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141563880_oldNode) == 0x10, "Struct_141563880_oldNode layout");
}

namespace {
// Struct_141563880_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141563880_candidate {
    unsigned char _pad_0[0x8];
    void* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141563880_candidate) == 0x10, "Struct_141563880_candidate layout");
}

namespace {
// Struct_141563880_head: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141563880_head {
    unsigned char _pad_0[0x8];
    char* freeSlot;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_141563880_head) == 0x10, "Struct_141563880_head layout");
}

namespace {
// Struct_141563880_walk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141563880_walk {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141563880_walk) == 0x10, "Struct_141563880_walk layout");
}

namespace {
struct Struct_141563880_freeSlot;
}

#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
namespace {
// Struct_141563880_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141563880_bucket {
    void* key;                        // 00  src: GUESS (medium)
    Struct_141563880_freeSlot* next;   // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141563880_bucket) == 0x10, "Struct_141563880_bucket layout");
}

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_141563880(clib::BSTScatterTableBody* table /* src: GUESS (low) */) {
    int oldCapacity = table->capacity;  // src: GUESS (medium)
    char* oldEntries = (char*)table->entries;  // src: GUESS (medium)
    unsigned newCapacity = 2u * (unsigned)oldCapacity;  // src: GUESS (medium)
    if (!oldCapacity)
        newCapacity = 8;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    // MemoryManager::GetThreadScrapHeap: allocate the new bucket array (16-byte buckets)
    Struct_141563880_newEntries* newEntries = (Struct_141563880_newEntries*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, (unsigned long long)newCapacity << 4, 0, 0);  // src: GUESS (low)
    table->entries = newEntries;
    table->capacity = newCapacity;
    table->free = newCapacity;
    table->good = newCapacity;
    if (newEntries && newCapacity) {
        char* slot = (char*)&newEntries->next;  // src: GUESS (medium)
        do {
            *(void**)slot = 0;
            slot += 16;
            --newCapacity;
        } while (newCapacity);
    }
    if (oldEntries) {
        Struct_141563880_oldNode* oldNode = (Struct_141563880_oldNode*)oldEntries;  // src: GUESS (medium)
        while (oldCapacity) {
            --oldCapacity;
            if (oldNode->next) {
                char* entries = (char*)table->entries;  // src: GUESS (medium)
                if (entries) {
                    int mask = table->capacity - 1;  // src: GUESS (medium)
                    Struct_141563880_bucket* bucket = (Struct_141563880_bucket*)&((Struct_TES_interiorCell_el_2*)entries)[(unsigned long long)((unsigned)mask & *(unsigned*)*(void**)oldNode)];  // src: GUESS (low)
                    if (bucket->next) {
                        int freeSlots = table->free;  // src: GUESS (low)
                        Struct_141563880_oldNode* freeSlot = 0;  // src: GUESS (low)
                        if (freeSlots) {
                            int freeIdx = table->good;  // src: GUESS (low)
                            Struct_141563880_candidate* candidate;  // src: GUESS (low)
                            do {
                                candidate = (Struct_141563880_candidate*)&((Struct_TES_interiorCell_el_2*)entries)[(unsigned long long)((unsigned)mask & (unsigned)(freeIdx - 1))];
                                freeIdx = mask & (freeIdx - 1);
                                table->good = freeIdx;
                                if (candidate->next)
                                    candidate = (Struct_141563880_candidate*)freeSlot;
                                freeSlot = (Struct_141563880_oldNode*)candidate;
                            } while (!candidate);
                            table->free = freeSlots - 1;
                        }
                        Struct_141563880_head* head = (Struct_141563880_head*)&((Struct_TES_interiorCell_el_2*)entries)[(unsigned long long)((unsigned)mask & *(unsigned*)bucket->key)];  // src: GUESS (medium)
                        if ((char*)bucket == (char*)head) {
                            if (freeSlot) {
                                _mm_storeu_si128((__m128i*)freeSlot, _mm_loadu_si128((__m128i*)oldNode));
                                freeSlot->next = bucket->next;
                                *(void**)&bucket->next = freeSlot;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                                freeSlot->next = bucket->next;
                                bucket->next = 0;
                            }
                        } else {
                            for (Struct_141563880_walk* walk = (Struct_141563880_walk*)head->freeSlot; (char*)walk != (char*)bucket; walk = (Struct_141563880_walk*)walk->next)  // src: GUESS (medium)
                                head = (Struct_141563880_head*)walk;
                            if (freeSlot) {
                                _mm_storeu_si128((__m128i*)freeSlot, _mm_loadu_si128((__m128i*)bucket));
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            head->freeSlot = (char*)freeSlot;
                            _mm_storeu_si128((__m128i*)bucket, _mm_loadu_si128((__m128i*)oldNode));
                            *(void**)&bucket->next = table->sentinel;
                        }
                    } else {
                        _mm_storeu_si128((__m128i*)bucket, _mm_loadu_si128((__m128i*)oldNode));
                        *(void**)&bucket->next = table->sentinel;
                        --*(int*)&table->free;
                    }
                }
            }
            ++oldNode;
        }
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        // MemoryManager::Deallocate: free the old bucket array
        MemoryManager_Instance_cbuffer.Deallocate(oldEntries, 0);
    }
}
