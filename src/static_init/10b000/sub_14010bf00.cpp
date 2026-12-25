// name: ReleaseEntryArray  // src: GUESS (confidence: medium) (loops 0x10-stride entries calling a release helper on each, frees the array, zeroes count at +0x10)
// Destroys an array of shared pointers.
#include "bst_array_raw.h"
#include "msvc_shared_ptr.h"

extern "C" void SharedPtrControlBlock_Decref(msvc::RefCount* count);  // 14010bd30: gives up one reference

extern "C" void sub_14010bf00(BSTArrayRaw* array) {
    if (array->data) {
        msvc::SharedPointer* pointers = (msvc::SharedPointer*)array->data;
        for (unsigned int i = 0, size = array->size; i < size; ++i) {
            if (pointers[i].count)
                SharedPtrControlBlock_Decref(pointers[i].count);
        }
    }
    array->Destroy();
}
