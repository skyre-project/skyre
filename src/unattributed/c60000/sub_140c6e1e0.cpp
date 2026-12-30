// name: RebuildPerEntryArraysFromCursor  // src: GUESS (confidence: low) (walks cursor at self+0x110 via ab5aa0/ab59e0, rebuilds per-entry arrays, returns 1 or 0 on cursor va)
// sub_140c6e1e0: iterate ab5aa0/ab59e0 cursor over a1+0x110, rebuild per-entry arrays, returns 1 on success / 0 if cursor empty.
#include "types/Struct_140ab59a0.h"

// Opaque_140c6e1e0_tmp: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c6e1e0_tmp;

namespace {
// Struct_140c6e1e0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c6e1e0_entry {
    void* sourceObject;                        // 00  src: GUESS (low)
    void* arraySlots;                        // 08  src: GUESS (low)
    int arraySlotCount;                          // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    void* valueSlots;                        // 18  src: GUESS (low)
    int valueSlotCount;                          // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140c6e1e0_entry) == 0x28, "Struct_140c6e1e0_entry layout");
}
extern "C" char* hkCachedHashMap_getIterator_b59a0(char* a);  // 140ab59a0
extern "C" char* hkCachedHashMap_hkStringMapOperations_getNext(char* a, char* b);  // 140ab59e0
extern "C" void hkRefPtr_Release(void* a);  // 140c5aa10
extern "C" void hkDataObject_Value_assign_const_hkDataObjectImpl(char* a, char* b);  // 140c5ab90
extern "C" char* hkCachedHashMap_getValue(char* a, char* b);  // 140ab5aa0
extern "C" char* hkCachedHashMap_isValid(char* a, char* b, char* c);  // 140ab5ce0
extern "C" char* hkRefPtr_ctor(char* a, char* b);  // 140c5a8f0
extern "C" unsigned long long hkDataArray_Value_assign(void* a, void* b);  // 140c5af50

// Opaque_140c6e1e0_cursor: an iterator cursor the code only passes on, never accesses; src: SHAPE (opaque placeholder, class not known)
struct Opaque_140c6e1e0_cursor;
namespace {
// Struct_140c6e1e0_self: only the sub-structure at +0x110 is used; src: SHAPE (class not known)
struct Struct_140c6e1e0_self {
    unsigned char _pad_0[0x110];
    unsigned char unk110[1];
};
}

extern "C" __int64 sub_140c6e1e0(Struct_140c6e1e0_self* self /* src: GUESS (medium) */) {
    Struct_140ab59a0* cursorBase = (Struct_140ab59a0*)&self->unk110;  // src: GUESS (medium) (sub-structure at +0x110)
    Opaque_140c6e1e0_cursor* cursor = (Opaque_140c6e1e0_cursor*)hkCachedHashMap_getIterator_b59a0((char*)cursorBase);  // src: GUESS (low) (initial cursor)
    bool ok;  // src: GUESS (high) (written by ab5ce0 as validity flag)
    hkCachedHashMap_isValid((char*)cursorBase, (char*)&ok, (char*)cursor);
    if (!ok)
        return 0;
    for (;;) {
        Struct_140c6e1e0_entry* node = (Struct_140c6e1e0_entry*)hkCachedHashMap_getValue((char*)cursorBase, (char*)cursor);  // src: GUESS (low) (current entry)
        Struct_140c6e1e0_entry* entry = node;  // src: GUESS (low) (alias of node)
        if (!node->sourceObject)
            break;
        int j = 0;  // src: GUESS (medium) (index over entry's first array)
        if (node->arraySlotCount > 0) {
            do {
                Opaque_140c6e1e0_tmp* tmp;  // src: GUESS (medium) (scratch value)
                hkRefPtr_ctor((char*)&tmp, (char*)entry->sourceObject);
                hkDataArray_Value_assign((char*)entry->arraySlots + ((long long)j << 4), &tmp);
                hkRefPtr_Release(&tmp);
                ++j;
            } while (j < entry->arraySlotCount);
        }
        int i = 0;
        for (; i < entry->valueSlotCount; ++i)
            hkDataObject_Value_assign_const_hkDataObjectImpl((char*)entry->valueSlots + ((long long)i << 4), (char*)entry->sourceObject);
        cursor = (Opaque_140c6e1e0_cursor*)hkCachedHashMap_hkStringMapOperations_getNext((char*)cursorBase, (char*)cursor);
        hkCachedHashMap_isValid((char*)cursorBase, (char*)&ok, (char*)cursor);
        if (!ok)
            return 0;
    }
    return 1;
}
