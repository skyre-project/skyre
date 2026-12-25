// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity, allocates new entry array, rehashes old entries, frees old array via MemoryManager)
// sub_1409b8cd0: BSTScatterTable grow and rehash (24-byte entries, 32-bit key)
#include "types/MemoryManager.h"
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570

extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

namespace {
struct Entry {
    uint32_t key;
    uint32_t pad4;
    uint64_t val;
    Entry* next;
};

struct Table {
    uint32_t pad0;
    uint32_t size;
    uint32_t freeCount;
    uint32_t freeOffset;
    Entry* sentinel;
    uint64_t pad18;
    Entry* entries;
};
}  // namespace

extern "C" void sub_1409b8cd0(Table* self) {
    uint32_t oldSize = self->size;
    Entry* oldEntries = self->entries;
    uint32_t newSize = oldSize ? (oldSize * 2) : 8;

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Entry* newEntries = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sizeof(Entry) * (uint64_t)newSize, 0, false);

    self->entries = newEntries;
    self->size = newSize;
    self->freeCount = newSize;
    self->freeOffset = newSize;

    if (newEntries && newSize) {
        Entry** pNext = &newEntries[0].next;
        uint32_t count = newSize;
        do {
            *pNext = nullptr;
            pNext = (Entry**)((char*)pNext + sizeof(Entry));
            --count;
        } while (count);
    }

    if (oldEntries) {
        Entry* cur = oldEntries;
        while (oldSize) {
            --oldSize;
            if (cur->next != nullptr) {
                unsigned hash1;
                BSCRC32_CRC_4Bytes(&hash1, cur->key);
                Entry* table = self->entries;
                if (table) {
                    uint32_t mask = self->size - 1;
                    Entry* target = &table[hash1 & mask];
                    if (target->next == nullptr) {
                        *target = *cur;
                        target->next = self->sentinel;
                        --self->freeCount;
                    } else {
                        uint32_t fc = self->freeCount;
                        Entry* freeSlot = nullptr;
                        if (fc) {
                            uint32_t fo = self->freeOffset;
                            do {
                                fo = (fo - 1) & mask;
                                self->freeOffset = fo;
                                Entry* cand = &table[fo];
                                if (cand->next == nullptr)
                                    freeSlot = cand;
                            } while (!freeSlot);
                            self->freeCount = fc - 1;
                        }

                        unsigned hash2;
                        BSCRC32_CRC_4Bytes(&hash2, target->key);
                        Entry* natural = &table[hash2 & (self->size - 1)];
                        if (target == natural) {
                            if (freeSlot) {
                                *freeSlot = *cur;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            freeSlot->next = target->next;
                            target->next = freeSlot;
                        } else {
                            Entry* prev = natural;
                            for (Entry* j = natural->next; j != target; j = j->next)
                                prev = j;
                            if (freeSlot) {
                                *freeSlot = *target;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            prev->next = freeSlot;
                            *target = *cur;
                            target->next = self->sentinel;
                        }
                    }
                }
            }
            ++cur;
        }

        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldEntries, false);
    }
}
