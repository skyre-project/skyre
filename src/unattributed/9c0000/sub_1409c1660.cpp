// name: BSScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity, reallocates 0x30-byte entries, rehashes via CRC32 with scatter-probe free slots)
// sub_1409c1660: grow and rehash 0x30-byte scatter table entries
#include "types/MemoryManager.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_1409c1660_pNext: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409c1660_pNext {
    unsigned char _pad_0[0x30];
    void* unk30;  // 30
};
static_assert(sizeof(Struct_1409c1660_pNext) == 0x38, "Struct_1409c1660_pNext layout");
}

namespace {
// Struct_1409c1660_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409c1660_cur {
    unsigned char _pad_0[0x30];
    unsigned char nextEntry[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1409c1660_cur) == 0x38, "Struct_1409c1660_cur layout");
}

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {
struct Entry {
    __m128i xmm0;
    __m128i xmm1;
    union {
        __m128i xmm2;
        struct {
            uint64_t pad20;
            Entry* next;
        };
    };
};

struct Table {
    uint32_t pad0;
    uint32_t capacity;
    uint32_t freeCount;
    uint32_t searchIndex;
    Entry* sentinel;
    uint64_t pad18;
    Entry* entries;
};
}  // namespace

extern "C" void sub_1409c1660(Table* self) {
    uint32_t oldCap = self->capacity;
    Entry* oldEntries = self->entries;
    uint32_t newCap = oldCap * 2;
    if (!oldCap)
        newCap = 8;  // empty table starts at 8 slots

    // one-time init guard for the allocator (state 2 = ready)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    // MemoryManager allocation of the new slot array
    Entry* newEntries = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30ULL * newCap, 0, false);

    self->entries = newEntries;
    self->capacity = newCap;
    self->freeCount = newCap;
    self->searchIndex = newCap;

    // clear every next pointer in the new array
    if (newEntries && newCap) {
        Entry** pNext = &newEntries->next;
        do {
            *pNext = nullptr;
            pNext = (Entry**)&((Struct_1409c1660_pNext*)pNext)->unk30;
            --newCap;
        } while (newCap);
    }

    if (oldEntries) {
        Entry* cur = oldEntries;
        while (oldCap) {
            --oldCap;
            if (cur->next) {
                unsigned hash1;
                // CRC32 hash of the key selects the home bucket
                BSCRC32_CRC_8Bytes(&hash1, *(uint64_t*)cur);
                Entry* table = self->entries;
                if (table) {
                    uint32_t mask = self->capacity - 1;
                    Entry* target = &table[hash1 & mask];
                    if (target->next) {
                        uint32_t freeRem = self->freeCount;
                        Entry* freeSlot = nullptr;
                        if (freeRem) {
                            // scan backwards for an empty slot
                            uint32_t idx = self->searchIndex;
                            do {
                                idx = (idx - 1) & mask;
                                self->searchIndex = idx;
                                Entry* cand = &table[idx];
                                if (cand->next)
                                    cand = freeSlot;
                                freeSlot = cand;
                            } while (!freeSlot);
                            self->freeCount = freeRem - 1;
                        }

                        unsigned hash2;
                        BSCRC32_CRC_8Bytes(&hash2, *(uint64_t*)target);
                        Entry* head = &table[hash2 & (self->capacity - 1)];
                        if (target == head) {
                            if (freeSlot) {
                                _mm_storeu_si128(&freeSlot->xmm0, _mm_loadu_si128(&cur->xmm0));
                                _mm_storeu_si128(&freeSlot->xmm1, _mm_loadu_si128(&cur->xmm1));
                                _mm_storeu_si128(&freeSlot->xmm2, _mm_loadu_si128(&cur->xmm2));
                                freeSlot->next = target->next;
                                target->next = freeSlot;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                                freeSlot->next = target->next;
                                target->next = freeSlot;
                            }
                        } else {
                            for (Entry* n = head->next; n != target; n = n->next)
                                head = n;
                            if (freeSlot) {
                                _mm_storeu_si128(&freeSlot->xmm0, _mm_loadu_si128(&target->xmm0));
                                _mm_storeu_si128(&freeSlot->xmm1, _mm_loadu_si128(&target->xmm1));
                                _mm_storeu_si128(&freeSlot->xmm2, _mm_loadu_si128(&target->xmm2));
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            head->next = freeSlot;
                            _mm_storeu_si128(&target->xmm0, _mm_loadu_si128(&cur->xmm0));
                            _mm_storeu_si128(&target->xmm1, _mm_loadu_si128(&cur->xmm1));
                            _mm_storeu_si128(&target->xmm2, _mm_loadu_si128(&cur->xmm2));
                            target->next = self->sentinel;
                        }
                    } else {
                        _mm_storeu_si128(&target->xmm0, _mm_loadu_si128(&cur->xmm0));
                        _mm_storeu_si128(&target->xmm1, _mm_loadu_si128(&cur->xmm1));
                        _mm_storeu_si128(&target->xmm2, _mm_loadu_si128(&cur->xmm2));
                        target->next = self->sentinel;
                        --self->freeCount;
                    }
                }
            }
            cur = (Entry*)((Struct_1409c1660_cur*)cur)->nextEntry;
        }
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        // MemoryManager free of the old slot array
        MemoryManager_Instance_cbuffer.Deallocate(oldEntries, false);
    }
}
