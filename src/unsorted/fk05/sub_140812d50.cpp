// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity, reallocates entries, rehashes old entries via hash, frees old buffer)
// sub_140812d50: BSTScatterTable (24-byte entry, uint32 key) grow / rehash
#include "types/MemoryManager.h"
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names

struct MemoryManager;

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570

namespace {

struct Entry {
    unsigned int key;
    unsigned int pad;
    uint64_t val;
    Entry* next;
};

struct Table {
    uint32_t pad0;
    uint32_t capacity;
    uint32_t freeCount;
    uint32_t lastFree;
    Entry* sentinel;
    uint64_t pad18;
    Entry* entries;
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140812d50(Table* self) {
    uint32_t oldCap = self->capacity;
    Entry* oldEntries = self->entries;
    uint32_t newCap = oldCap ? (oldCap * 2) : 8;

    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    Entry* newEntries = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sizeof(Entry) * (uint64_t)newCap, 0, false);

    self->entries = newEntries;
    self->capacity = newCap;
    self->freeCount = newCap;
    self->lastFree = newCap;

    if (newEntries && newCap) {
        Entry** pNext = &newEntries[0].next;
        uint32_t count = newCap;
        do {
            *pNext = nullptr;
            pNext = (Entry**)((char*)pNext + sizeof(Entry));
            --count;
        } while (count);
    }

    if (oldEntries) {
        Entry* cur = oldEntries;
        if (oldCap) {
            do {
                --oldCap;
                if (cur->next != nullptr) {
                    unsigned int keyHash;
                    BSCRC32_CRC_4Bytes(&keyHash, cur->key);
                    Entry* table = self->entries;
                    if (table) {
                        uint32_t mask = self->capacity - 1;
                        Entry* slot = &table[keyHash & mask];
                        if (slot->next == nullptr) {
                            *slot = *cur;
                            slot->next = self->sentinel;
                            --self->freeCount;
                        } else {
                            uint32_t fc = self->freeCount;
                            Entry* freeSlot = nullptr;
                            if (fc) {
                                uint32_t lf = self->lastFree;
                                do {
                                    lf = (lf - 1) & mask;
                                    self->lastFree = lf;
                                    Entry* cand = &table[lf];
                                    if (cand->next == nullptr) {
                                        freeSlot = cand;
                                    }
                                } while (!freeSlot);
                                self->freeCount = fc - 1;
                            }

                            unsigned int occupantHash;
                            BSCRC32_CRC_4Bytes(&occupantHash, slot->key);
                            Entry* head = &table[occupantHash & (self->capacity - 1)];
                            if (slot == head) {
                                memcpy_s(freeSlot, sizeof(Entry), cur, sizeof(Entry));
                                freeSlot->next = slot->next;
                                slot->next = freeSlot;
                            } else {
                                for (Entry* n = head->next; n != slot; n = n->next) {
                                    head = n;
                                }
                                memcpy_s(freeSlot, sizeof(Entry), slot, sizeof(Entry));
                                head->next = freeSlot;
                                *slot = *cur;
                                slot->next = self->sentinel;
                            }
                        }
                    }
                }
                ++cur;
            } while (oldCap);
        }

        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        MemoryManager_Instance_cbuffer.Deallocate(oldEntries, false);
    }
}
