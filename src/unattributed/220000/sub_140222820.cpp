// name: BSTArray<NiPointer<NiAVObject> >::Add  // src: GUESS (confidence: high) (adds an item at the end and takes a reference to it; the lists of the shadow scene node use it)
// sub_140222820 -- push a refcounted pointer into a heap-array (data,size,cap) via allocator functor; addref it
#include "array_add_item.h"
#include "types/NiAVObject.h"
#include <intrin.h>

extern "C" void sub_140222820(clib::BSTArray<NiAVObject*>* array, NiAVObject* obj /* src: GUESS (medium) */) throw(...) {
    unsigned index = array_add_item::AddUninitialized(array);
    if (index != array_add_item::kNoMemory) {
        array->items[index] = obj;
        if (obj)
            _InterlockedIncrement((volatile long*)&obj->_refCount);  // addref the stored object
    }
}
