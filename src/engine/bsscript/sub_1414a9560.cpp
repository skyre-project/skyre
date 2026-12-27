// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity, reallocates node array, reinserts occupied nodes with collision relocation, frees )
// sub_1414a9560 -- init-value table rehash/grow (scatter table of 0x20-byte nodes: 0x18 payload + next link @+0x18).
// table: +4 capacity, +8 free count, +0xC free-scan index, +0x10 sentinel link, +0x18 allocator, +0x20 nodes.
// Doubles the capacity (8 when empty), allocates and clears the new node array, then re-inserts every occupied old
// node (hash of its first qword via sub_140ce25f0) with the table's collision relocation, and frees the old array.
#include "types/_nested.h"

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char unk00[0x20];  // 00
};
}

namespace {
// Struct_1414a9560_Link_n: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1414a9560_Link_n {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_1414a9560_Link_n) == 0x20, "Struct_1414a9560_Link_n layout");
}

namespace {
// Struct_1414a9560_newNodes: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414a9560_newNodes {
    unsigned char _pad_0[0x18];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_1414a9560_newNodes) == 0x20, "Struct_1414a9560_newNodes layout");
}

extern "C" {
extern "C" void* ScrapHeap_Allocate(void* heap, unsigned long long size, unsigned long long);  // 140cdf660
void ScrapHeap_Deallocate(void* heap, void* p);
void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);
}
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);

#include <intrin.h>
#include <string.h>
namespace {
struct Pay {
    unsigned long long q[4];
};
struct Node;
__forceinline void CopyPayload(void* dst, const void* src) { *(Pay*)dst = *(const Pay*)src; }
__forceinline Node*& Link(Struct_1414a9560_Link_n* n) { return *(Node**)&n->unk18; }
}

namespace {
struct Entry_1414a9560 {
    unsigned long long key[3];
    Entry_1414a9560* next;  // 18
};
struct ScatterTable_1414a9560 {
    unsigned pad0;
    unsigned capacity;    // 04
    unsigned freeCount;   // 08
    unsigned freeOffset;  // 0C
    Entry_1414a9560* sentinel;  // 10
    void* allocator;            // 18
    Entry_1414a9560* entries;   // 20

    // an empty slot, searched backwards from the last one taken
    __forceinline Entry_1414a9560* GetNewEntry(Entry_1414a9560* table) {
        Entry_1414a9560* entry = nullptr;
        const unsigned available = freeCount;
        if (available) {
            const unsigned mask = capacity - 1;
            do {
                freeOffset = (freeOffset - 1) & mask;
                Entry_1414a9560* candidate = &table[freeOffset];
                if (!candidate->next)
                    entry = candidate;
            } while (!entry);
            freeCount = available - 1;
        }
        return entry;
    }
};
}  // namespace

// body: MUDCRAB (bsscript/Function_14a9560.cpp)
extern "C" void sub_1414a9560(clib::BSTScatterTableBody* body /* src: GUESS (medium) */) {
    ScatterTable_1414a9560* self = (ScatterTable_1414a9560*)body;
    const unsigned oldCapacity = self->capacity;
    Entry_1414a9560* oldEntries = self->entries;
    const unsigned newCapacity = oldCapacity ? (oldCapacity * 2) : 8;
    Entry_1414a9560* newEntries = (Entry_1414a9560*)ScrapHeap_Allocate(self->allocator, sizeof(Entry_1414a9560) * (unsigned long long)newCapacity, 8);

    self->entries = newEntries;
    self->capacity = newCapacity;
    self->freeCount = newCapacity;
    self->freeOffset = newCapacity;

    // every bucket starts empty
    if (newEntries) {
        Entry_1414a9560* entry = newEntries;
        for (unsigned i = newCapacity; i != 0; --i, ++entry)
            entry->next = nullptr;
    }

    if (oldEntries) {
        Entry_1414a9560* old = oldEntries;
        unsigned count = oldCapacity;
        while (count--) {
            if (old->next) {
                unsigned hash;
                BSCRC32_CRC_8Bytes(&hash, old->key[0]);
                Entry_1414a9560* entries = self->entries;
                if (entries) {
                    Entry_1414a9560* target = &entries[hash & (self->capacity - 1)];
                    if (!target->next) {
                        *target = *old;
                        target->next = self->sentinel;
                        --self->freeCount;
                    } else {
                        Entry_1414a9560* spare = self->GetNewEntry(entries);
                        unsigned targetHash;
                        BSCRC32_CRC_8Bytes(&targetHash, target->key[0]);
                        Entry_1414a9560* home = &entries[targetHash & (self->capacity - 1)];
                        if (target == home) {
                            memcpy_s(spare, sizeof(Entry_1414a9560), old, sizeof(Entry_1414a9560));
                            spare->next = target->next;
                            target->next = spare;
                        } else {
                            Entry_1414a9560* previous = home;
                            while (previous->next != target)
                                previous = previous->next;
                            memcpy_s(spare, sizeof(Entry_1414a9560), target, sizeof(Entry_1414a9560));
                            previous->next = spare;
                            *target = *old;
                            target->next = self->sentinel;
                        }
                    }
                }
            }
            ++old;
        }
        ScrapHeap_Deallocate(self->allocator, oldEntries);
    }
}
