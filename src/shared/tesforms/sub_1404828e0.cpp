// name: FindOrAppendKeyedElement  // src: GUESS (confidence: medium) (linear search on first two dwords, else appends via BSTArray ReserveSlot and copies four dwords)
// sub_1404828e0: find key (first two dwords) in the 16-byte-element array {data, cap, count@+0x10}; if absent, append via the
// BSTArray grow helper (heap allocator functor) and copy the 4 dwords. Returns the index or -1.
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct Elem {
    unsigned v[4];
};
struct Arr {
    Elem* data;
    unsigned cap;
    unsigned pad;
    unsigned count;
};
struct AllocFunctor {
    void* vt;
    Arr* arr;
};
}

extern "C" unsigned sub_1404828e0(Arr* a /* src: GUESS (medium) array being searched/appended */, unsigned* key /* src: GUESS (medium) 4-dword element to find */) {
    unsigned idx = 0xFFFFFFFFu;  // src: GUESS (high) -1 = not found
    unsigned n = a->count;  // src: GUESS (high) element count
    if (n) {
        unsigned i = 0;  // src: GUESS (high) loop index
        do {
            if (idx != 0xFFFFFFFFu) return idx;
            Elem* e = &a->data[i];  // src: GUESS (high) current element
            bool eq = e->v[0] == key[0] && e->v[1] == key[1];  // src: GUESS (high) key match on first two dwords
            idx = eq ? i : 0xFFFFFFFFu;
            i++;
        } while (i < n);
    }
    if (idx != 0xFFFFFFFFu) return idx;

    AllocFunctor f;  // src: GUESS (medium) allocator functor for grow helper
    f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.arr = a;
    unsigned r = BSTArrayBase_AddUninitialized(&a->count, &f, a->cap, 16);  // src: GUESS (medium) index of appended slot
    if (r != 0xFFFFFFFFu) {
        Elem* e = &a->data[r];  // src: GUESS (medium) newly appended element
        e->v[0] = key[0];
        e->v[1] = key[1];
        e->v[2] = key[2];
        e->v[3] = key[3];
    }
    return r;
}
