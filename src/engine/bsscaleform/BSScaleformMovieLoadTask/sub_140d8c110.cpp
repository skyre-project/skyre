// name: BSTScatterTable::InsertOrAssign  // src: GUESS (confidence: low) (open-addressed hash insert/update with chaining, refcounted value stored in slot, sentinels -2/-1)
// sub_140d8c110: hash-table insert/update with open addressing (0x20-byte slots, -2 = empty, -1 = head-of-chain sentinel)
#include <windows.h>
#include "skd_ints.h"

namespace {
// Struct_140d8c110_cell: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d8c110_cell {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d8c110_cell) == 0xC, "Struct_140d8c110_cell layout");
}

namespace {
// Struct_140d8c110_buckets: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d8c110_buckets {
    unsigned long long entryCount;           // 00  src: GUESS (medium)
    unsigned long long sizeMask;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d8c110_buckets) == 0x10, "Struct_140d8c110_buckets layout");
}

namespace {
// Struct_140d8c110_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d8c110_entry {
    unsigned char _pad_0[0x10];
    unsigned long long probe;           // 10  src: GUESS (low)
    unsigned long long headSlot;           // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    unsigned long long cell;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d8c110_entry) == 0x30, "Struct_140d8c110_entry layout");
}

namespace {
// Struct_140d8c110_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d8c110_src {
    unsigned char _pad_0[0x8];
    unsigned long long cell;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140d8c110_src) == 0x10, "Struct_140d8c110_src layout");
}

extern "C" void GHashSetBase_CheckExpand_8f930(void* self, void*);  // 140d8f930
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" unsigned long long GStringLH_CopyConstructHelper(void* out /* src: GUESS (low) */, void* src /* src: GUESS (low) */);  // 140cfe4b0: GFx::String::Assign
extern "C" void GString_assign_fd1f0(void* self /* src: GUESS (low) */, void* src /* src: GUESS (low) */);  // 140cfd1f0
extern "C" unsigned long long* GHashsetCachedNodeEntry_ctor(void* dst /* src: GUESS (low) */, void* src /* src: GUESS (low) */);  // 140d8c630: BSScaleform::RecordCopyCtor

extern "C" unsigned long long sub_140d8c110(u64* table /* src: GUESS (medium) */, unsigned long long key /* src: GUESS (medium) */, Struct_140d8c110_src* src /* src: GUESS (low) */, u64 mask /* src: GUESS (medium) */) {
    unsigned long long ret = 0;  // src: GUESS (low)
    GHashSetBase_CheckExpand_8f930(table, (void*)key);
    Struct_140d8c110_buckets* header = (Struct_140d8c110_buckets*)(*table);  // src: GUESS (medium)
    unsigned long long slot = header->sizeMask & mask;  // src: GUESS (medium)
    header->entryCount++;
    char* buckets = (char*)(*table);  // src: GUESS (medium)
    Struct_140d8c110_entry* entry = (Struct_140d8c110_entry*)(buckets + (slot << 5));  // src: GUESS (medium)
    if (entry->probe == 0xFFFFFFFFFFFFFFFEull) {
        entry->probe = 0xFFFFFFFFFFFFFFFFull;
        ret = GStringLH_CopyConstructHelper((unsigned long long*)entry + 4, src);  // src: GUESS (low)
        Struct_140d8c110_cell* cell = (Struct_140d8c110_cell*)src->cell;  // src: GUESS (medium)
        if (cell) {
            ret = (unsigned int)(cell->refCount + 1);
            cell->refCount = ret;
            cell = (Struct_140d8c110_cell*)src->cell;
        }
        entry->cell = (unsigned long long)cell;
    } else {
        unsigned long long probe = slot;  // src: GUESS (low)
        unsigned long long probeOff;  // src: GUESS (low)
        do {
            probe = header->sizeMask & (probe + 1);
            probeOff = probe << 5;
        } while (*(unsigned long long*)(buckets + probeOff + 0x10) != 0xFFFFFFFFFFFFFFFEull);
        unsigned long long headSlot = entry->headSlot;  // src: GUESS (medium)
        if (headSlot == slot) {
            GHashsetCachedNodeEntry_ctor(buckets + probeOff + 0x10, &entry->probe);
            GString_assign_fd1f0((unsigned long long*)entry + 4, src);
            Struct_140d8c110_cell* cell = (Struct_140d8c110_cell*)src->cell;  // src: GUESS (medium)
            if (cell)
                ++cell->refCount;
            unsigned long long oldCell = entry->cell;  // src: GUESS (medium)
            if (oldCell)
                GRefCountNTSImpl_Release((void*)oldCell);
            ret = src->cell;
            entry->cell = ret;
            entry->probe = probe;
        } else {
            u64* prev = (u64*)(buckets + 0x10 + (headSlot << 5));  // src: GUESS (medium)
            while (*prev != slot)
                prev = (u64*)(buckets + 0x10 + (*prev << 5));
            GHashsetCachedNodeEntry_ctor(buckets + probeOff + 0x10, &entry->probe);
            *prev = probe;
            GString_assign_fd1f0((unsigned long long*)entry + 4, src);
            Struct_140d8c110_cell* cell = (Struct_140d8c110_cell*)src->cell;  // src: GUESS (medium)
            if (cell)
                ++cell->refCount;
            unsigned long long oldCell = entry->cell;  // src: GUESS (medium)
            if (oldCell)
                GRefCountNTSImpl_Release((void*)oldCell);
            ret = src->cell;
            entry->cell = ret;
            entry->probe = 0xFFFFFFFFFFFFFFFFull;
        }
    }
    entry->headSlot = slot;
    return ret;  // src: GUESS (low)
}
