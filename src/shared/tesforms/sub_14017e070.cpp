// name: BSTArray<unsigned int>::Add  // src: GUESS (confidence: high) (adds a number at the end of the array; the function for unique numbers calls it if the number is not there)
// sub_14017e070 -- i = sub_140ce0a20(self+0x10, &{vtbl_1417e16e8, self}, self->+8, 4); if i != -1: self->data[i] = *val.
#include "types/_nested.h"
#include "mem_tag_ref_rwlock_spin_guards.h"
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* a, void* functor, unsigned int n, unsigned int sz);  // 140ce0a20
extern "C" char vtbl_1417e16e8[];

namespace {
struct Functor {
    void* vtbl;
    void* arr;
    Functor(void* a) : vtbl(vtbl_1417e16e8), arr(a) {}
};
}

extern "C" void sub_14017e070(clib::BSTArray<void>* self, int* val /* src: GUESS (medium) */) {
    Functor f((char*)self);  // src: GUESS (medium) -- functor passed to sub_140ce0a20
    unsigned i;  // src: GUESS (high) -- index returned by sub_140ce0a20, 0xFFFFFFFF = not found
    try {
        i = BSTArrayBase_AddUninitialized(&self->size, &f, self->capacity, 4);
    } catch (...) { throw; }
    if (i != 0xFFFFFFFFu) {
        int* dst = (int*)*(char**)self + i;  // src: GUESS (medium) -- element slot at index i
        *dst = *val;
    }
}
