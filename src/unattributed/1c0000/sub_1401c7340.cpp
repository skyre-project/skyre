// name: BSScrapArray::Push  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot on self+0x18, then stores *value into the data buffer at self+8 by i)
// sub_1401c7340: cloned from sub_1403baf10 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1401c7340 -- scrap-array push: reserve a slot via sub_140ce0a20 (allocator functor on stack), store *value
#include "types/_nested.h"
#include "skd_ints.h"

extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_1417e1408[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);  // 140ce0a20
namespace {
struct Fn {
    void* vt;
    void* arr;
    ~Fn() { vt = vtbl_1417e1408; }
};
}
extern "C" void sub_1401c7340(clib::BSScrapArray<void>* self, s64* value /* src: GUESS (medium) */) {
    Fn allocFn;  // src: GUESS (medium) -- allocator functor passed to sub_140ce0a20
    allocFn.vt = vtbl_1417efb40;
    allocFn.arr = self;
    unsigned slot = BSTArrayBase_AddUninitialized(&self->size, &allocFn, self->capacity, 8);  // src: GUESS (medium)
    // slot == 0xffffffff means no slot was reserved; nothing is stored then
    if (slot != 0xffffffffu) ((long long*)self->data)[(unsigned long long)slot] = *value;
}
