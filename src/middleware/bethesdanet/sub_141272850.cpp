// name: BSTArray::DestroyItems  // src: GUESS (confidence: medium) (gives back the shares of a part of an array of shared pointers)
// Destroys `count` shared pointers of the array from index `first` on.
#include "msvc_shared_ptr.h"

extern "C" void sub_141272850(msvc::SharedPointer* const* array, unsigned first, unsigned count) {
    msvc::SharedPointer* item = *array + first;
    for (; count != 0; --count, ++item) {
        if (item->count)
            item->count->Release();
    }
}
