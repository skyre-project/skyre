// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity, reallocates entries, rehashes live entries via key hash, frees old buffer)
// sub_1401c85f0: BSTScatterTable grow and rehash (16-byte entries, 32-bit key hash sub_140ce2570)
#include "types/MemoryManager.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570

extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

namespace {
struct Entry {
    unsigned int key;
    unsigned int pad;
    Entry* next;
};

struct Table {
    unsigned int pad0;
    unsigned int capacity;
    unsigned int freeCount;
    unsigned int freeOffset;
    Entry* sentinel;
    unsigned long long pad18;
    Entry* entries;
};
}  // namespace

extern "C" void sub_1401c85f0(Table* self) {
    // grow capacity by doubling; an empty table starts at 8 slots
    unsigned int oldCap = self->capacity;  // src: GUESS (medium)
    Entry* oldEntries = self->entries;  // src: GUESS (medium)
    unsigned int newCap = oldCap * 2;  // src: GUESS (medium)
    if (!oldCap)
        newCap = 8;

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);

    Entry* newEntries = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 16ULL * newCap, 0, false);  // src: GUESS (medium)
    self->entries = newEntries;
    self->capacity = newCap;
    self->freeCount = newCap;
    self->freeOffset = newCap;

    // chain every new slot's next pointer to null
    if (newEntries && newCap) {
        Entry** pNext = &newEntries->next;  // src: GUESS (low)
        unsigned int count = newCap;  // src: GUESS (low)
        do {
            *pNext = nullptr;
            pNext += 2;
            --count;
        } while (count);
    }

    // rehash: move each live entry from the old table into the new one
    if (oldEntries) {
        Entry* cur = oldEntries;  // src: GUESS (medium)
        if (oldCap) {
            do {
                --oldCap;
                if (cur->next) {
                    unsigned int h1;  // src: GUESS (low)
                    BSCRC32_CRC_4Bytes(&h1, cur->key);
                    Entry* table = self->entries;  // src: GUESS (medium)
                    if (table) {
                        unsigned int mask = self->capacity - 1;  // src: GUESS (medium)
                        Entry* slot = &table[h1 & mask];  // src: GUESS (medium)
                        if (!slot->next) {
                            _mm_storeu_si128((__m128i*)slot, _mm_loadu_si128((const __m128i*)cur));
                            slot->next = self->sentinel;
                            --self->freeCount;
                        } else {
                            // collision: take a free slot from the back of the table
                            unsigned int freeCnt = self->freeCount;  // src: GUESS (low)
                            Entry* freeSlot = nullptr;  // src: GUESS (low)
                            if (freeCnt) {
                                unsigned int idx = self->freeOffset;  // src: GUESS (low)
                                do {
                                    idx = (idx - 1) & mask;
                                    Entry* cand = &table[idx];  // src: GUESS (low)
                                    self->freeOffset = idx;
                                    if (cand->next)
                                        cand = freeSlot;
                                    freeSlot = cand;
                                } while (!freeSlot);
                                self->freeCount = freeCnt - 1;
                            }

                            unsigned int h2;  // src: GUESS (low)
                            BSCRC32_CRC_4Bytes(&h2, slot->key);
                            Entry* head = &table[h2 & (self->capacity - 1)];  // src: GUESS (medium)
                            if (slot == head) {
                                if (!freeSlot) {
                                    *_errno() = 0x16;
                                    _invalid_parameter_noinfo();
                                    freeSlot->next = slot->next;
                                    slot->next = freeSlot;
                                } else {
                                    _mm_storeu_si128((__m128i*)freeSlot, _mm_loadu_si128((const __m128i*)cur));
                                    freeSlot->next = slot->next;
                                    slot->next = freeSlot;
                                }
                            } else {
                                Entry* prev = head;  // src: GUESS (low)
                                for (Entry* n = head->next; n != slot; n = n->next)  // src: GUESS (low)
                                    prev = n;
                                if (!freeSlot) {
                                    *_errno() = 0x16;
                                    _invalid_parameter_noinfo();
                                } else {
                                    _mm_storeu_si128((__m128i*)freeSlot, _mm_loadu_si128((const __m128i*)slot));
                                }
                                prev->next = freeSlot;
                                _mm_storeu_si128((__m128i*)slot, _mm_loadu_si128((const __m128i*)cur));
                                slot->next = self->sentinel;
                            }
                        }
                    }
                }
                ++cur;
            } while (oldCap);
        }

        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldEntries, false);
    }
}
