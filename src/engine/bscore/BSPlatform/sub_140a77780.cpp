// name: BSTArray_SetAt  // src: GUESS (confidence: medium) (reserves capacity via sub_140ce0ab0, then stores *value at data[index] on success)
// sub_140a77780: BSTArray<T>::SetAt-style helper; reserve via sub_140ce0ab0 then data[index] = *value on success.
#include "types/_nested.h"
#include <windows.h>
#include "skd_ints.h"

extern "C" char vtbl_1417e16e8[];
namespace {
struct ArrAllocFunctor {
    void* vtbl;
    char* arr;
};
}
// sub_140ce0ab0 is BSTArrayBase::InsertSlot
extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" bool sub_140a77780(clib::BSTArray<void>* arr /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */, u64* value /* src: GUESS (medium) */) {
    // (fix 2026-10-27 functor sweep: retail {vtbl_1417e16e8, array} pair instead of an invented C++ functor)
    ArrAllocFunctor allocFunctor = {vtbl_1417e16e8, (char*)arr};  // src: GUESS (medium)
    bool success = BSTArrayBase_InsertUninitialized(&arr->size, &allocFunctor, arr->data, arr->capacity, index, 8);  // src: GUESS (high)
    if (success) {
        ((unsigned long long*)arr->data)[(unsigned long long)index] = *value;
    }
    return success;  // src: GUESS (low)
}
