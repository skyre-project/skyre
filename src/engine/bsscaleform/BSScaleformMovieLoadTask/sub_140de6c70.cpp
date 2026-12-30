// name: GHashSetBase::Add  // src: GUESS (confidence: medium) (grows the chained table when needed and puts in a pair of 8-byte key and string by its hash)
// Scaleform hash table insert entry (32-byte nodes, pointer key + value copy/assign)
#include "types/Struct_140deb840.h"
#include "types/ScaleformHashSetTable.h"
#include <stdint.h>
#include "skd_ints.h"
struct GString;

namespace {
// Struct_140de6c70_base: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140de6c70_base {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140de6c70_base) == 0x10, "Struct_140de6c70_base layout");
}

namespace {
// Struct_140de6c70_pair: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140de6c70_pair {
    void* key;                        // 00  src: GUESS (low)
    void* text;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140de6c70_pair) == 0x10, "Struct_140de6c70_pair layout");
}

extern "C" unsigned long long* GString_ctor_fc640(GString* self, void* src);  // 140cfc640
extern "C" void GString_assign_fd1f0(void* self, void* src);  // 140cfd1f0
extern "C" long long GHashSet_SetCapacity_ec690(void* table, void* heap, unsigned long long newCount);  // 140dec690

extern "C" void sub_140de6c70(Struct_140deb840* map /* src: GUESS (medium) */, Struct_140deb840* ctx /* src: GUESS (low) */, Struct_140de6c70_pair* pair /* src: GUESS (medium) */, unsigned long long hash /* src: GUESS (high) */) {
    ScaleformHashSetTable* table = map->table;  // src: GUESS (medium)
    unsigned long long newCap;  // src: GUESS (medium)
    if (table) {
        unsigned long long mask = table->entryCount;  // src: GUESS (medium)
        if ((unsigned long long)(5 * (long long)table->sizeMask) <= 4 * mask + 4)
            goto insert;
        newCap = 2 * mask + 2;
    } else {
        newCap = 8;
    }
    GHashSet_SetCapacity_ec690(map, ctx, newCap);

insert:
    unsigned long long idx = (unsigned long long)((long long*)map->table)[1] & hash;  // src: GUESS (medium)
    ++((long long*)map->table)[0];
    long long base = (long long)map->table;  // src: GUESS (medium)
    unsigned long long* entry = (unsigned long long*)(base + (idx << 5));  // src: GUESS (medium)
    u64 next = entry[2];  // src: GUESS (medium)
    if (next == 0xFFFFFFFFFFFFFFFEULL) {
        entry[2] = 0xFFFFFFFFFFFFFFFFULL;
        entry[4] = *(unsigned long long*)pair->key;
        GString_ctor_fc640((GString*)(entry + 5), pair->text);
        entry[3] = idx;
    } else {
        unsigned long long freeIdx = idx;  // src: GUESS (medium)
        do {
            freeIdx = (freeIdx + 1) & ((Struct_140de6c70_base*)base)->sizeMask;
        } while (*(unsigned long long*)(base + (freeIdx << 5) + 0x10) != 0xFFFFFFFFFFFFFFFEULL);

        unsigned long long naturalHash = entry[3];  // src: GUESS (medium)
        unsigned long long* freeEntry = (unsigned long long*)(base + (freeIdx << 5));  // src: GUESS (medium)
        if (naturalHash == idx) {
            freeEntry[2] = next;
            freeEntry[3] = entry[3];
            freeEntry[4] = entry[4];
            GString_ctor_fc640((GString*)(freeEntry + 5), entry + 5);
            entry[4] = *(unsigned long long*)pair->key;
            GString_assign_fd1f0(entry + 5, pair->text);
            entry[2] = freeIdx;
        } else {
            u64* prevNext = (u64*)(base + 0x10 + (naturalHash << 5));  // src: GUESS (medium)
            for (unsigned long long cur = *prevNext; cur != idx; cur = *prevNext) {  // src: GUESS (medium)
                prevNext = (u64*)(base + 0x10 + (cur << 5));
            }
            freeEntry[2] = next;
            freeEntry[3] = entry[3];
            freeEntry[4] = entry[4];
            GString_ctor_fc640((GString*)(freeEntry + 5), entry + 5);
            *prevNext = freeIdx;
            entry[4] = *(unsigned long long*)pair->key;
            GString_assign_fd1f0(entry + 5, pair->text);
            entry[2] = 0xFFFFFFFFFFFFFFFFULL;
        }
        entry[3] = idx;
    }
}
