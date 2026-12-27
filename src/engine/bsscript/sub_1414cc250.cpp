// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity, reallocates 32-byte entries, rehashes old entries with a free-list scatter scheme)
// sub_1414cc250: grows and rehashes a 32-byte-entry scatter table keyed by 64-bit values
#include "types/MemoryManager.h"
#include <stdint.h>
#include <cstring>
#include "global_names.h"  // global names

struct MemoryManager;

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0



namespace {

struct Entry {
    unsigned long long key;
    unsigned long long pad1;
    unsigned long long pad2;
    Entry* next;
};

struct Table {
    unsigned int pad0;
    unsigned int size;
    unsigned int freeCount;
    unsigned int freeOffset;
    Entry* sentinel;
    unsigned long long pad18;
    Entry* table;
};

}  // namespace

// Guard_1414cc250: the process allocator, after its one-time setup while the fence is not yet 2
inline MemoryManager& Guard_1414cc250() {
    if (*(int*)&MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    return MemoryManager_Instance_cbuffer;
}

namespace {
// CopyEntry_1414cc250: one 32-byte entry, link included, copied with memcpy_s
inline void CopyEntry_1414cc250(Entry* dst, const Entry* src) {
    memcpy_s(dst, sizeof(Entry), src, sizeof(Entry));
}

// GetNewEntry_1414cc250: the free slot found by scanning down from the last free offset, or null
Entry* GetNewEntry_1414cc250(Table* self, Entry* tbl) {
    Entry* entry = nullptr;
    unsigned int freeCount = self->freeCount;
    if (freeCount) {
        unsigned int mask = self->size - 1;
        do {
            self->freeOffset = (self->freeOffset - 1) & mask;
            Entry* candidate = &tbl[self->freeOffset];
            if (!candidate->next) {
                entry = candidate;
            }
        } while (!entry);
        self->freeCount = freeCount - 1;
    }
    return entry;
}
}  // namespace

// body: MUDCRAB (unmapped/support/FreeFunction_14cc250.cpp)
extern "C" void sub_1414cc250(Table* self /* src: GUESS (high) */) {
    unsigned int oldSize = self->size;  // src: GUESS (high)
    Entry* oldTable = self->table;  // src: GUESS (high)
    unsigned int newSize = oldSize ? (oldSize * 2) : 8;  // src: GUESS (medium)

    Entry* newTable = (Entry*)MemoryManager_Allocate_size_align_aligned(&Guard_1414cc250(), 0x20ULL * newSize, 0, false);  // src: GUESS (high)
    self->table = newTable;
    self->size = newSize;
    self->freeCount = newSize;
    self->freeOffset = newSize;

    if (newTable) {
        Entry* init = newTable;
        for (unsigned int i = newSize; i != 0; --i) {
            init->next = nullptr;
            ++init;
        }
    }

    if (oldTable) {
        Entry* oldEntry = oldTable;
        while (oldSize--) {
            if (oldEntry->next) {
                unsigned int homeIdx;  // src: GUESS (medium)
                BSCRC32_CRC_8Bytes(&homeIdx, oldEntry->key);
                Entry* tbl = self->table;  // src: GUESS (high)
                if (tbl) {
                    Entry* dest = &tbl[homeIdx & (self->size - 1)];  // src: GUESS (medium)
                    if (!dest->next) {
                        CopyEntry_1414cc250(dest, oldEntry);
                        dest->next = self->sentinel;
                        --self->freeCount;
                    } else {
                        Entry* fresh = GetNewEntry_1414cc250(self, tbl);  // src: GUESS (medium)
                        unsigned int destHomeIdx;  // src: GUESS (medium)
                        BSCRC32_CRC_8Bytes(&destHomeIdx, dest->key);
                        Entry* home = &tbl[destHomeIdx & (self->size - 1)];  // src: GUESS (medium)
                        if (dest == home) {
                            CopyEntry_1414cc250(fresh, oldEntry);
                            fresh->next = dest->next;
                            dest->next = fresh;
                        } else {
                            Entry* prev = home;
                            while (prev->next != dest) {
                                prev = prev->next;
                            }
                            CopyEntry_1414cc250(fresh, dest);
                            prev->next = fresh;
                            CopyEntry_1414cc250(dest, oldEntry);
                            dest->next = self->sentinel;
                        }
                    }
                }
            }
            ++oldEntry;
        }
        Guard_1414cc250().Deallocate(oldTable, false);
    }
}
