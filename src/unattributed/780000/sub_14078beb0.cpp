// name: BSTArray::Clear  // src: GUESS (confidence: medium) (loops over elements releasing each NiPointer, then frees storage if requested and zeroes the count)
// sub_14078beb0 -- BSTArray<NiPointer<T>>::Clear(bool freeStorage): release every element, optionally free the
// storage, and zero the element count.
#include "types/_nested.h"
#include "ref28_spin_guards.h"
extern "C" void BSTArrayHeapAllocator_Deallocate(void*);  // 140ce0ed0
extern "C" void sub_14078beb0(clib::BSTArray<void>* arr, char freeMem) {
    long long* elem = (long long*)arr->data;  // src: GUESS (medium) (walks the element buffer)
    if (elem != 0) {
        if (arr->size != 0) {
            unsigned long long remaining = arr->size;  // src: GUESS (medium) (element count left to release)
            do {
                {
                    Ref8 g((char*)*elem);
                }
                elem = elem + 1;
                remaining = remaining - 1;
            } while (remaining != 0);
        }
        if (freeMem != 0) BSTArrayHeapAllocator_Deallocate(arr);
        arr->size = 0;
    }
}
