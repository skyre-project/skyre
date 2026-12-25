// name: hkArray_removeFirstKeepOrder  // src: GUESS (confidence: medium) (hkArray<T*>: finds the pointer and removes it with removeAtAndCopy; called by sub_140afc2a0 for the object it is about to release)
// sub_140afc4b0: takes the first place that holds `item` out of an array of pointers; the ones behind it move up.
#include "types/_hk.h"

extern "C" void sub_140afc4b0(clib::hkArrayOf<void*>* array /* src: GUESS (high) */, void* item /* src: GUESS (high) */) {
    for (int i = 0; i < array->size; ++i) {
        if (array->items[i] == item) {
            const int count = --array->size;
            for (int j = i; j < count; ++j)
                array->items[j] = array->items[j + 1];
            return;
        }
    }
}
