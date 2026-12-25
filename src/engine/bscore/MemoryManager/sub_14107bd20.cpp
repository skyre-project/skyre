// name: BSScatterTable::Resize  // src: GUESS (confidence: medium) (doubles bucket count, reallocates entries, rehashes string-keyed chains, frees old array)
// sub_14107bd20: grows and rehashes a 24-byte-entry string-keyed scatter table
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" int BSCRC32_GenerateCRC_e2240(void* out, const char* s, int mode);  // 140ce2240

extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

namespace {

struct Entry {
    const char* key;
    uint64_t value;
    Entry* next;
};

struct ScatterTable {
    uint32_t pad00;
    uint32_t size;
    uint32_t freeCount;
    uint32_t freeOffset;
    Entry* sentinel;
    uint64_t pad18;
    Entry* entries;
};

}  // namespace

extern "C" void sub_14107bd20(ScatterTable* self) {
    uint32_t oldSize = self->size;  // src: GUESS (medium) old bucket count
    Entry* oldEntries = self->entries;  // src: GUESS (medium) old bucket array
    uint32_t newSize = oldSize ? (oldSize * 2) : 8;  // src: GUESS (medium) doubled bucket count

    // Lazy one-time init guard for the allocator global
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);

    Entry* newEntries = static_cast<Entry*>(  // src: GUESS (medium) new bucket array
        MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, static_cast<unsigned long long>(newSize) * sizeof(Entry), 0, false));

    self->entries = newEntries;
    self->size = newSize;
    self->freeCount = newSize;
    self->freeOffset = newSize;

    // Clear every next link in the new array
    if (newEntries && newSize) {
        Entry** pNext = &newEntries->next;  // src: GUESS (low) walks next fields
        do {
            *pNext = nullptr;
            pNext += 3;
            --newSize;
        } while (newSize);
    }

    if (oldEntries) {
        for (Entry* it = oldEntries; oldSize; ++it) {  // src: GUESS (medium) current old entry
            --oldSize;
            if (it->next) {
                unsigned hash1;  // src: GUESS (medium) hash of old key
                BSCRC32_GenerateCRC_e2240(&hash1, it->key, 0);
                Entry* table = self->entries;  // src: GUESS (medium) new bucket array
                if (table) {
                    uint32_t mask = self->size - 1;  // src: GUESS (high) bucket index mask
                    Entry* target = &table[hash1 & mask];  // src: GUESS (medium) home bucket
                    if (!target->next) {
                        *target = *it;
                        target->next = self->sentinel;
                        --self->freeCount;
                    } else {
                        uint32_t fc = self->freeCount;  // src: GUESS (medium) free count snapshot
                        Entry* freeEntry = nullptr;  // src: GUESS (medium) free slot found
                        if (fc) {
                            uint32_t fo = self->freeOffset;  // src: GUESS (medium) free scan cursor
                            do {
                                fo = (fo - 1) & mask;
                                self->freeOffset = fo;
                                Entry* cand = &table[fo];  // src: GUESS (low) candidate slot
                                if (!cand->next)
                                    freeEntry = cand;
                            } while (!freeEntry);
                            self->freeCount = fc - 1;
                        }

                        unsigned hash2;  // src: GUESS (medium) hash of occupant key
                        BSCRC32_GenerateCRC_e2240(&hash2, target->key, 0);
                        Entry* head = &table[hash2 & (self->size - 1)];  // src: GUESS (medium) occupant's home bucket
                        if (target == head) {
                            if (freeEntry) {
                                *freeEntry = *it;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            freeEntry->next = target->next;
                            target->next = freeEntry;
                        } else {
                            for (Entry* cur = head->next; cur != target; cur = cur->next)  // src: GUESS (low) chain walk
                                head = cur;
                            if (freeEntry) {
                                *freeEntry = *target;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            head->next = freeEntry;
                            *target = *it;
                            target->next = self->sentinel;
                        }
                    }
                }
            }
        }

        // Same once-guard before releasing the old array
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldEntries, false);
    }
}
