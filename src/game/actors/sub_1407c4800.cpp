// name: BSTArray_NiPointer_PushBack  // src: GUESS (confidence: medium) (reserves slot via BSTArrayBase::ReserveSlot, stores pointer, increments refcount at +8)
// sub_1407c4800 -- BSTArray<NiPointer<T>>::push_back(obj) (heap allocator): reserve a slot via the shared grow
// routine, store the pointer and bump its refcount (+8).
#include "types/DetectionListener.h"
#include "types/_nested.h"
#include <intrin.h>

namespace {
// Struct_1407c4800_arr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407c4800_arr {
    unsigned char _pad_0[0x8];
    long long capacity;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407c4800_arr) == 0x10, "Struct_1407c4800_arr layout");
}

extern "C" char vtbl_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);  // 140ce0a20
namespace {
struct AF {
    void* vt;
    void* arr;
};
}
extern "C" void sub_1407c4800(clib::BSTArray<void>* arr /* src: GUESS (medium) */, DetectionListener* obj /* src: GUESS (medium) */) {
    AF ctx;  // src: GUESS (medium) grow-callback context: vtable + array pointer
    ctx.vt = vtbl_1417e16e8;
    ctx.arr = arr;
    unsigned idx;  // src: GUESS (high) slot index returned by grow routine, 0xffffffff on failure
    try {
        idx = BSTArrayBase_AddUninitialized(&arr->size, &ctx, (int)((Struct_1407c4800_arr*)arr)->capacity, 8);
    } catch (...) { throw; }
    if (idx != 0xffffffff) {
        ((long long*)arr->data)[(unsigned long long)idx] = (long long)obj;
        // Refcount bump on the stored pointer (NiPointer), skipped for null.
        if (obj != 0) _InterlockedIncrement((volatile long*)&obj->_refCount);
    }
}
