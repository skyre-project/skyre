// name: BSTScatterTable::Grow  // src: GUESS (confidence: medium) (doubles capacity min 8, reallocates 24-byte entries, rehashes old entries, frees old block)
// sub_140956f80: BSTScatterTable grow and rehash (24-byte entries, 32-bit key)
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names

struct MemoryManager;

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570

extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

namespace {
struct Entry {
    unsigned int key;
    unsigned int pad;
    void* val;
    Entry* next;
};

struct Table {
    unsigned int pad0;
    unsigned int capacity;
    unsigned int freeCount;
    unsigned int lastFree;
    Entry* sentinel;
    void* pad18;
    Entry* entries;
};
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140956f80(Table* self) {
    unsigned int oldCap = self->capacity;
    Entry* oldEntries = self->entries;
    unsigned int newCap = oldCap ? (oldCap * 2) : 8;

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Entry* newEntries = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18ULL * newCap, 0, false);

    self->entries = newEntries;
    self->capacity = newCap;
    self->freeCount = newCap;
    self->lastFree = newCap;

    if (newEntries && newCap) {
        Entry** p = &newEntries->next;
        unsigned int count = newCap;
        do {
            *p = nullptr;
            p += 3;
            --count;
        } while (count);
    }

    if (oldEntries) {
        for (Entry* i = oldEntries; oldCap; ++i) {
            --oldCap;
            if (i->next) {
                unsigned int keyHash;
                BSCRC32_CRC_4Bytes(&keyHash, i->key);
                Entry* table = self->entries;
                if (table) {
                    unsigned int mask = self->capacity - 1;
                    Entry* slot = &table[keyHash & mask];
                    if (slot->next) {
                        unsigned int fc = self->freeCount;
                        Entry* freeSlot = nullptr;
                        if (fc) {
                            unsigned int lf = self->lastFree;
                            do {
                                lf = (lf - 1) & mask;
                                self->lastFree = lf;
                                Entry* cand = &table[lf];
                                if (!cand->next)
                                    freeSlot = cand;
                            } while (!freeSlot);
                            self->freeCount = fc - 1;
                        }
                        unsigned int occupantHash;
                        BSCRC32_CRC_4Bytes(&occupantHash, slot->key);
                        Entry* head = &table[occupantHash & (self->capacity - 1)];
                        if (slot == head) {
                            if (freeSlot) {
                                *freeSlot = *i;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            freeSlot->next = slot->next;
                            slot->next = freeSlot;
                        } else {
                            for (Entry* j = head->next; j != slot; j = j->next)
                                head = j;
                            if (freeSlot) {
                                *freeSlot = *slot;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            head->next = freeSlot;
                            *slot = *i;
                            slot->next = self->sentinel;
                        }
                    } else {
                        *slot = *i;
                        slot->next = self->sentinel;
                        --self->freeCount;
                    }
                }
            }
        }
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldEntries, false);
    }
}
