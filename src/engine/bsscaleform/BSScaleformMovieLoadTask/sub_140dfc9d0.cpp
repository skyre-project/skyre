// name: BSTScatterTable::ReplaceValue  // src: GUESS (confidence: medium) (hash-probe chain with -1/-2 sentinels, equality callback, refcounted value swap, insert fallback)
// Refcounted hash-table find-and-replace of a value slot (falls back to sub_140dfcd30 on miss).
#include <windows.h>
#include <stdint.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140dfc9d0_table: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 3 accesses, class not known)
struct Struct_140dfc9d0_table {
    unsigned char _pad_0[0x8];
    unsigned long long naturalIndex;           // 08  src: GUESS (medium)
    unsigned long long format;           // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140dfc9d0_table_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dfc9d0_table_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_140dfc9d0_slots: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dfc9d0_slots {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dfc9d0_slots) == 0x10, "Struct_140dfc9d0_slots layout");
}

// Opaque_140dfc9d0_alloc2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140dfc9d0_alloc2;

namespace {
// Struct_140dfc9d0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dfc9d0_entry {
    unsigned char _pad_0[0x20];
    void* ref;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dfc9d0_entry) == 0x28, "Struct_140dfc9d0_entry layout");
}
struct Format;
typedef unsigned long long u64;
extern "C" void GFxTextFormat_dtor(void* self);  // 140d403b0
extern "C" void BSTScatterTable_Insert_fcd30(void* pt, void* alloc2, void* pval, unsigned long long hash);  // 140dfcd30
extern "C" bool GFxTextFormat_equals(void* keyA /* src: GUESS (low) */, void* keyB /* src: GUESS (low) */);  // 140dfd7a0
extern "C" unsigned long long BSScaleformTextFormat_ComputeHash(void* self, void* f /* src: GUESS (low) */);  // 140dfdb70
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_140dfc9d0(u64** table /* src: GUESS (medium) */, Opaque_140dfc9d0_alloc2* alloc2 /* src: GUESS (medium) */, unsigned** pval /* src: GUESS (medium) */) {
    unsigned* refObj = *pval;  // src: GUESS (medium)
    if (refObj) ++*refObj;  // take a reference on the incoming value
    char keyBuf;  // src: GUESS (low)
    u64 hash = BSScaleformTextFormat_ComputeHash(&keyBuf, refObj);  // src: GUESS (medium)
    if (refObj) {
        bool z = (*refObj)-- == 1;
        if (z) {
            GFxTextFormat_dtor(refObj);
            char* obj = (char*)GMemory_pGlobalHeap;
            ((GMemoryHeap*)obj)->vtbl->Free((GMemoryHeap*)obj, refObj);
        }
    }
    Struct_140dfc9d0_slots* slots = (Struct_140dfc9d0_slots*)*table;  // src: GUESS (medium)
    if (!slots) {
        BSTScatterTable_Insert_fcd30(table, alloc2, pval, hash);
        return;
    }
    u64 bucket = hash & (u64)slots->sizeMask;  // src: GUESS (medium)
    u64 index = bucket;  // src: GUESS (medium)
    u64 probe = bucket + 2 * (bucket + 1);  // src: GUESS (low)
    u64* node = &((unsigned long long*)slots)[probe];  // src: GUESS (medium)
    if (*node == 0xFFFFFFFFFFFFFFFEull || ((Struct_140dfc9d0_table*)node)->naturalIndex != bucket) {
        BSTScatterTable_Insert_fcd30(table, alloc2, pval, hash);
        return;
    }
    // Walk the probe chain until a node matches bucket and the equality callback.
    while (((Struct_140dfc9d0_table*)node)->naturalIndex != bucket || !GFxTextFormat_equals((char*)((Struct_140dfc9d0_table*)node)->format, *pval)) {
        index = *node;
        if (index == 0xFFFFFFFFFFFFFFFFull) {
            BSTScatterTable_Insert_fcd30(table, alloc2, pval, hash);
            return;
        }
        node = &((u64*)(*table))[(index + 2 * (index + 1))];
    }
    if ((long long)index < 0) {
        BSTScatterTable_Insert_fcd30(table, alloc2, pval, hash);
        return;
    }
    unsigned* newRef = *pval;  // src: GUESS (medium)
    if (newRef) ++*newRef;
    Struct_140dfc9d0_entry* entry = (Struct_140dfc9d0_entry*)&((Struct_140dfc9d0_table_el*)(*table))[index];  // src: GUESS (medium)
    if (newRef) ++*newRef;
    unsigned* oldRef = (unsigned int*)entry->ref;  // src: GUESS (medium)
    // Release the previous value in the slot, then store the new one.
    if (oldRef) {
        bool z = (*oldRef)-- == 1;
        if (z) {
            GFxTextFormat_dtor(oldRef);
            char* obj = (char*)GMemory_pGlobalHeap;
            ((GMemoryHeap*)obj)->vtbl->Free((GMemoryHeap*)obj, oldRef);
        }
    }
    entry->ref = newRef;
    if (newRef) {
        bool z = (*newRef)-- == 1;
        if (z) {
            GFxTextFormat_dtor(newRef);
            char* obj = (char*)GMemory_pGlobalHeap;
            ((GMemoryHeap*)obj)->vtbl->Free((GMemoryHeap*)obj, newRef);
        }
    }
}
