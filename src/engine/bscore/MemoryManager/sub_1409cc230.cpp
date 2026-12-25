// name: BSScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity min 8, allocates new entry array, rehashes old entries, frees old array)
// sub_1409cc230: scatter table grow and rehash (24-byte entries, 32-bit key)
#include "types/MemoryManager.h"
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570

extern "C" __declspec(dllimport) int* _errno();
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo();

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

namespace {

struct ScatterEntry {
    unsigned int key;
    unsigned int pad;
    unsigned long long value;
    ScatterEntry* next;
};

struct ScatterTable {
    unsigned int pad0;
    unsigned int capacity;
    unsigned int freeCount;
    unsigned int freeOffset;
    ScatterEntry* sentinel;
    unsigned long long pad18;
    ScatterEntry* entries;
};

}  // namespace

extern "C" void sub_1409cc230(ScatterTable* self) {
    unsigned int oldCap = self->capacity;  // src: GUESS (medium)
    ScatterEntry* oldEntries = self->entries;  // src: GUESS (medium)
    unsigned int newCap = oldCap ? (oldCap * 2) : 8;  // src: GUESS (medium)

    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    ScatterEntry* newEntries = (ScatterEntry*)MemoryManager_Allocate_size_align_aligned(  // src: GUESS (medium)
        &MemoryManager_Instance_cbuffer, sizeof(ScatterEntry) * (unsigned long long)newCap, 0, false);

    self->entries = newEntries;
    self->capacity = newCap;
    self->freeCount = newCap;
    self->freeOffset = newCap;

    if (newEntries && newCap) {
        ScatterEntry** pNext = &newEntries[0].next;  // src: GUESS (low)
        unsigned int count = newCap;  // src: GUESS (low)
        do {
            *pNext = nullptr;
            pNext += 3;
            --count;
        } while (count);
    }

    if (oldEntries) {
        ScatterEntry* i = oldEntries;  // src: GUESS (low)
        if (oldCap) {
            do {
                --oldCap;
                if (i->next != nullptr) {
                    unsigned int h1;  // src: GUESS (low)
                    BSCRC32_CRC_4Bytes(&h1, i->key);
                    ScatterEntry* entries = self->entries;  // src: GUESS (medium)
                    if (entries) {
                        unsigned int mask = self->capacity - 1;  // src: GUESS (medium)
                        ScatterEntry* slot = &entries[h1 & mask];  // src: GUESS (medium)
                        if (slot->next == nullptr) {
                            *slot = *i;
                            slot->next = self->sentinel;
                            --self->freeCount;
                        } else {
                            unsigned int freeCnt = self->freeCount;  // src: GUESS (low)
                            ScatterEntry* freeSlot = nullptr;  // src: GUESS (medium)
                            if (freeCnt) {
                                unsigned int off = self->freeOffset;  // src: GUESS (low)
                                do {
                                    off = (off - 1) & mask;
                                    self->freeOffset = off;
                                    ScatterEntry* cand = &entries[off];  // src: GUESS (low)
                                    if (cand->next == nullptr) {
                                        freeSlot = cand;
                                    }
                                } while (!freeSlot);
                                self->freeCount = freeCnt - 1;
                            }

                            unsigned int h2;  // src: GUESS (low)
                            BSCRC32_CRC_4Bytes(&h2, slot->key);
                            ScatterEntry* head = &entries[h2 & (self->capacity - 1)];  // src: GUESS (medium)
                            if (slot == head) {
                                if (!freeSlot) {
                                    *_errno() = 0x16;
                                    _invalid_parameter_noinfo();
                                } else {
                                    *freeSlot = *i;
                                }
                                freeSlot->next = slot->next;
                                slot->next = freeSlot;
                            } else {
                                for (ScatterEntry* cur = head->next; cur != slot; cur = cur->next) {  // src: GUESS (low)
                                    head = cur;
                                }
                                if (!freeSlot) {
                                    *_errno() = 0x16;
                                    _invalid_parameter_noinfo();
                                } else {
                                    *freeSlot = *slot;
                                }
                                head->next = freeSlot;
                                *slot = *i;
                                slot->next = self->sentinel;
                            }
                        }
                    }
                }
                ++i;
            } while (oldCap);
        }

        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        MemoryManager_Instance_cbuffer.Deallocate(oldEntries, false);
    }
}
