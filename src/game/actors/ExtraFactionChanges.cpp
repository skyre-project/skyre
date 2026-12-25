// ExtraFactionChanges: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraFactionChanges.h
#include "types/ExtraFactionChanges.h"

namespace {
// Struct_1401857d0_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401857d0_arr {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1401857d0_arr) == 0x18, "Struct_1401857d0_arr layout");
}
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char vtbl_1417e16e8[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct Entry {
    long long ptr;  // src: GUESS (medium) (pointer stored in the array entry)
    unsigned char state;  // src: GUESS (medium) (0xff marks the entry)
};
struct Functor {
    void* vtbl;  // src: GUESS (medium) (allocator functor vtable)
    void* array;  // src: GUESS (medium) (points back at the array at self+0x10)
};
}

// sub_1401857d0  name: RefStateArray_MarkOrAdd_1401857d0  // src: GUESS (confidence: low) (BSTArray of 16-byte {pointer, byte} entries at self+0x10: sets the byte of the entry holding the pointer to 0xff, or appends {pointer, 0xff}; alloc tag 0x61)
// For a non-null pointer: scans the array at self+0x10 (data +0x00, capacity +0x08, size +0x10); a matching entry
// gets its byte set to 0xff, otherwise a new entry {ptr, 0xff} is appended through the heap-allocator functor
// (vtbl_1417e16e8). The TLS alloc tag is 0x61 for the duration.
void ExtraFactionChanges::sub_1401857d0(long long entryPtr /* src: GUESS (medium) */) {
    SKD_FN(1401857d0);
    unsigned* tag = &core1_tlsAllocTag;  // src: GUESS (medium) (TLS alloc tag slot)
    unsigned saved = *tag;  // src: GUESS (medium) (tag value to restore)
    if (entryPtr) {
        *tag = 0x61;
        bool found = false;  // src: GUESS (high) (set when a matching entry is updated)
        Struct_1401857d0_arr* arr = (Struct_1401857d0_arr*)&this->factionChanges;  // src: GUESS (medium) (the BSTArray at this+0x10)
        Entry* it = arr->unk10 ? (Entry*)arr->unk00 : 0;  // src: GUESS (medium) (scan cursor)
        for (;;) {
            if (found)
                break;
            unsigned n = arr->unk10;  // src: GUESS (medium) (array size)
            Entry* end = n ? (Entry*)arr->unk00 + n : 0;  // src: GUESS (medium) (one past the last entry)
            if (end == it)
                break;
            found = it->ptr == entryPtr;
            if (found)
                it->state = 0xff;
            ++it;
        }
        if (!found) {
            Functor f;  // src: GUESS (medium) (allocator functor passed to the grow call)
            f.vtbl = vtbl_1417e16e8;
            f.array = arr;
            unsigned idx = BSTArrayBase_AddUninitialized(&arr->unk10, &f, arr->unk08, 0x10);  // src: GUESS (medium) (index of the appended slot, or -1)
            if (idx != 0xffffffff) {
                Entry* e = (Entry*)arr->unk00 + idx;  // src: GUESS (medium) (newly appended entry)
                e->ptr = entryPtr;
                e->state = 0xff;
            }
        }
    }
    *tag = saved;
}
