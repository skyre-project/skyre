// name: BSTArray_PushBackPtr  // src: GUESS (confidence: medium) (reserves one slot via ReserveSlot then stores *pv at data[idx]; caller is AddEventSink)
// sub_1402fe350 -- BSTArray-style: reserve one slot via sub_140ce0a20 (BSTArrayBase::ReserveSlot, allocator functor on stack), store *pv there
#include "types/_nested.h"
#include "skd_ints.h"

extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);  // 140ce0a20
namespace {
struct Fn {
    void* vt;  // src: GUESS (low)
    void* arr;  // src: GUESS (low)
    ~Fn() { vt = vtbl_1417e1408; }
};
}
extern "C" void sub_1402fe350(clib::BSTArray<void>* self /* src: GUESS (medium) */, s64* pv /* src: GUESS (medium) */) {
    Fn f;  // src: GUESS (medium) allocator functor
    f.vt = vtbl_1417e16e8;
    f.arr = self;
    unsigned idx = BSTArrayBase_AddUninitialized(&self->size, &f, self->capacity, 8);  // src: GUESS (medium) slot index, 0xffffffff = failure
    if (idx != 0xffffffffu) ((long long*)self->data)[(unsigned long long)idx] = *pv;
}
