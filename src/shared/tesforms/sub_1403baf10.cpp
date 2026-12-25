// name: BSScrapArray::Push  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot, then stores the value at data+slot*8)
// sub_1403baf10 -- scrap-array push: reserve a slot via sub_140ce0a20 (allocator functor on stack), store *pv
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
extern "C" void sub_1403baf10(clib::BSScrapArray<void>* self, s64* value /* src: GUESS (medium) */) {
    Fn f;
    f.vt = vtbl_1417efb40;
    f.arr = self;
    // reserve a slot in the scrap array; 0xffffffff means no slot was granted
    unsigned slot = BSTArrayBase_AddUninitialized(&self->size, &f, self->capacity, 8);  // src: GUESS (medium)
    if (slot != 0xffffffffu) ((long long*)self->data)[(unsigned long long)slot] = *value;
}
