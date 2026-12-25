// name: BSScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity, reallocates entries, rehashes live nodes with free-slot relocation, frees old bloc)
// sub_140771460: BSTScatterTable (24-byte entry, 64-bit key) grow and rehash
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names

struct MemoryManager;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

namespace {

struct Entry {
    unsigned long long key;
    unsigned long long val;
    Entry* next;
};

struct Table {
    unsigned pad0;
    unsigned capacity;
    unsigned freeCount;
    unsigned freeOffset;
    Entry* sentinel;
    unsigned long long pad18;
    Entry* entries;
};

}  // namespace

extern "C" void sub_140771460(Table* self) {
    unsigned oldCap = self->capacity;
    Entry* oldEntries = self->entries;
    unsigned newCap = oldCap * 2;
    if (!oldCap)
        newCap = 8;

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);

    Entry* newEntries = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sizeof(Entry) * (unsigned long long)newCap, 0, false);
    self->entries = newEntries;
    self->capacity = newCap;
    self->freeCount = newCap;
    self->freeOffset = newCap;

    if (newEntries && newCap) {
        Entry** pNext = &newEntries->next;
        do {
            *pNext = nullptr;
            pNext = (Entry**)((char*)pNext + sizeof(Entry));
            --newCap;
        } while (newCap);
    }

    if (oldEntries) {
        Entry* cur = oldEntries;
        if (oldCap) {
            do {
                --oldCap;
                if (cur->next) {
                    unsigned hash;
                    BSCRC32_CRC_8Bytes(&hash, cur->key);
                    Entry* table = self->entries;
                    if (table) {
                        unsigned mask = self->capacity - 1;
                        Entry* target = &table[hash & mask];
                        if (!target->next) {
                            *target = *cur;
                            target->next = self->sentinel;
                            --self->freeCount;
                        } else {
                            unsigned fc = self->freeCount;
                            Entry* freeSlot = nullptr;
                            if (fc) {
                                unsigned off = self->freeOffset;
                                do {
                                    off = (off - 1) & mask;
                                    self->freeOffset = off;
                                    Entry* cand = &table[off];
                                    if (!cand->next)
                                        freeSlot = cand;
                                } while (!freeSlot);
                                self->freeCount = fc - 1;
                            }

                            unsigned existingHash;
                            BSCRC32_CRC_8Bytes(&existingHash, target->key);
                            Entry* head = &table[existingHash & (self->capacity - 1)];
                            if (target == head) {
                                if (freeSlot) {
                                    *freeSlot = *cur;
                                } else {
                                    *_errno() = 0x16;
                                    _invalid_parameter_noinfo();
                                }
                                freeSlot->next = target->next;
                                target->next = freeSlot;
                            } else {
                                for (Entry* n = head->next; n != target; n = n->next)
                                    head = n;
                                if (freeSlot) {
                                    *freeSlot = *target;
                                } else {
                                    *_errno() = 0x16;
                                    _invalid_parameter_noinfo();
                                }
                                head->next = freeSlot;
                                *target = *cur;
                                target->next = self->sentinel;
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
