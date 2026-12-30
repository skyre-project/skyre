// name: BSTArray_NiPointer_PushBack  // src: GUESS (confidence: medium) (reserves slot via ReserveSlot, stores obj at index, interlocked increments refcount at +8)
// sub_140789c50 -- BSTArray<NiPointer<T>>::push_back(obj): reserve a slot via the shared grow routine
// (allocator functor on the stack), store the pointer and bump its refcount (+8).
#include "types/_nested.h"
#include "types/BSTempEffect.h"
#include <intrin.h>

namespace {
// Struct_140789c50_arr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140789c50_arr {
    unsigned char _pad_0[0x8];
    long long capacity;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140789c50_arr) == 0x10, "Struct_140789c50_arr layout");
}

extern "C" char vtbl_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);  // 140ce0a20
namespace {
struct AF {
    void* vt;
    void* arr;
};
}
extern "C" void sub_140789c50(clib::BSTArray<void>* arr /* src: GUESS (medium) */, BSTempEffect* obj /* src: GUESS (medium) */) {
    AF f;  // src: GUESS (medium)
    f.vt = vtbl_1417e16e8;
    f.arr = arr;
    unsigned idx;  // src: GUESS (medium)
    try {
        idx = BSTArrayBase_AddUninitialized(&arr->size, &f, (int)((Struct_140789c50_arr*)arr)->capacity, 8);
    } catch (...) { throw; }
    if (idx != 0xffffffff) {
        ((long long*)arr->data)[(unsigned long long)idx] = (long long)obj;
        // NiPointer semantics: the array holds a reference, so bump the refcount
        if (obj != nullptr) _InterlockedIncrement((volatile long*)&obj->_refCount);
    }
}
