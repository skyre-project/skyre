// name: BSScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity, reallocates entries, rehashes old entries via key hash, scatter-table free-cursor )
// sub_1409b8550: grow/rehash 24-byte sentinel scatter table (32-bit key hash sub_140ce2570)
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned int key);  // 140ce2570
extern "C" __declspec(dllimport) int* _errno();
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo();

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {

struct Entry {
    unsigned key;
    unsigned pad;
    uint64_t val;
    Entry* next;
};

struct Table {
    uint32_t pad0;
    uint32_t cap;
    uint32_t freeCount;
    uint32_t cursor;
    Entry* sentinel;
    uint64_t pad18;
    Entry* entries;
};

// memcpy_s-style copy of one scatter entry: a null destination reports EINVAL and nothing is copied
void CopyEntry_1409b8550(Entry* dst, const Entry* src) {
    if (!dst) {
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
        return;
    }
    *dst = *src;
}

// free-slot search: walks the cursor backwards for an empty slot, then takes one from the free count
Entry* GetNewEntry_1409b8550(Table* table, Entry* entries) {
    Entry* found = nullptr;
    uint32_t freeLeft = table->freeCount;
    if (freeLeft) {
        uint32_t mask = table->cap - 1;
        do {
            table->cursor = (table->cursor - 1) & mask;
            Entry* candidate = &entries[table->cursor];
            if (!candidate->next)
                found = candidate;
        } while (!found);
        table->freeCount = freeLeft - 1;
    }
    return found;
}

}  // namespace

// body: MUDCRAB (unmapped/support/FreeFunction_9b8550.cpp)
extern "C" void sub_1409b8550(Table* self) {
    uint32_t oldCapacity = self->cap;  // src: GUESS (medium)
    Entry* oldEntries = self->entries;  // src: GUESS (medium)
    uint32_t newCapacity = oldCapacity ? oldCapacity * 2 : 8;

    // The allocator global is lazily initialised; the once-flag check guards it.
    if (*(int*)&MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Entry* newEntries = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18ULL * newCapacity, 0, false);

    self->entries = newEntries;
    self->cap = newCapacity;
    self->freeCount = newCapacity;
    self->cursor = newCapacity;

    // Clear the next link of every new slot.
    if (newEntries) {
        Entry* slot = newEntries;
        for (uint32_t i = newCapacity; i != 0; --i) {
            slot->next = nullptr;
            ++slot;
        }
    }

    if (oldEntries) {
        Entry* oldEntry = oldEntries;  // src: GUESS (medium)
        while (oldCapacity--) {
            if (oldEntry->next) {
                uint32_t oldHash;  // src: GUESS (low)
                BSCRC32_CRC_4Bytes(&oldHash, oldEntry->key);
                Entry* table = self->entries;  // src: GUESS (medium)
                if (table) {
                    Entry* homeSlot = &table[oldHash & (self->cap - 1)];  // src: GUESS (medium)
                    if (!homeSlot->next) {
                        CopyEntry_1409b8550(homeSlot, oldEntry);
                        homeSlot->next = self->sentinel;
                        --self->freeCount;
                    } else {
                        Entry* freeSlot = GetNewEntry_1409b8550(self, table);  // src: GUESS (medium)
                        uint32_t homeHash;  // src: GUESS (low)
                        BSCRC32_CRC_4Bytes(&homeHash, homeSlot->key);
                        Entry* chainHead = &table[homeHash & (self->cap - 1)];  // src: GUESS (low)
                        if (homeSlot == chainHead) {
                            CopyEntry_1409b8550(freeSlot, oldEntry);
                            freeSlot->next = homeSlot->next;
                            homeSlot->next = freeSlot;
                        } else {
                            Entry* prev = chainHead;  // src: GUESS (low)
                            while (prev->next != homeSlot)
                                prev = prev->next;
                            CopyEntry_1409b8550(freeSlot, homeSlot);
                            prev->next = freeSlot;
                            CopyEntry_1409b8550(homeSlot, oldEntry);
                            homeSlot->next = self->sentinel;
                        }
                    }
                }
            }
            ++oldEntry;
        }
        if (*(int*)&MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldEntries, false);
    }
}
