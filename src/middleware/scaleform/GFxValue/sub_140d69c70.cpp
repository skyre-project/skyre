// name: GASArrayObject::Sort  // src: GUESS (confidence: medium) (sorts the whole element array with a copy of a GASArraySortFunctor)
// Sorts all elements. The functor is a parameter by value, so it is destroyed here.
#include "types/GASArraySortFunctor.h"

namespace {
struct ElementArray {
    void** items;                       // 00
    size_t count;                       // 08
};
}  // namespace

extern "C" GASArraySortFunctor* GASArraySortFunctor_ctor(void* memory, const GASArraySortFunctor* other);  // 140d6ad70: the copy constructor
extern "C" bool QuickSortPointerArray_6a410(ElementArray* array, size_t first, size_t last, GASArraySortFunctor* less);  // 140d6a410
extern "C" void GASArraySortFunctor_dtor(GASArraySortFunctor* functor);  // 140d6b140: the destructor

extern "C" bool sub_140d69c70(ElementArray* array, GASArraySortFunctor* less) {
    const size_t count = array->count;
    alignas(8) char copy[sizeof(GASArraySortFunctor)];
    const bool sorted = QuickSortPointerArray_6a410(array, 0, count, GASArraySortFunctor_ctor(copy, less));
    GASArraySortFunctor_dtor(less);
    return sorted;
}
