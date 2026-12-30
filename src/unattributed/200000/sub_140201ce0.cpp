// name: ReleaseArrayEntries  // src: GUESS (confidence: low) (loops over pointer array, releases refcounted member at +0x28, frees each 0xC8-byte entry, then opti)
#include "types/NiRefObject.h"
#include "types/_nested.h"
#include <intrin.h>

namespace {
// Struct_140201ce0_element: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140201ce0_element {
    unsigned char _pad_0[0x28];
    void* refObject;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140201ce0_element) == 0x30, "Struct_140201ce0_element layout");
}

extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" long long sub_140201ce0(clib::BSTArray<void>* array /* src: GUESS (medium) */, char freeStorage /* src: GUESS (low) */) {
    long long lastResult = array->size;  // src: GUESS (low) return value of last element free
    if ((unsigned int)lastResult) {
        char** cursor = (char**)array->data;  // src: GUESS (medium) cursor over element pointers
        char** endEntry = *(char***)array + lastResult;  // src: GUESS (medium) one past last element
        if ((char**)array->data != endEntry) {
            do {
                Struct_140201ce0_element* element = (Struct_140201ce0_element*)*cursor;  // src: GUESS (medium) element being released
                if (element) {
                    NiRefObject* refCounted = (NiRefObject*)element->refObject;  // src: GUESS (medium) refcounted member
                    // refcount drop; last reference runs the object's vtable slot 1
                    if (refCounted && _InterlockedExchangeAdd((volatile long*)&refCounted->_refCount, -1) == 1)
                        refCounted->DeleteThis();
                    // frees the 0xC8-byte element storage
                    lastResult = ((long long (*)(char*, unsigned int))operator_delete_sized)((char*)element, 0xC8);
                }
                ++cursor;
            } while (cursor != endEntry);
        }
    }
    if (array->data) {
        // release backing storage only when requested
        if (freeStorage)
            BSTArrayHeapAllocator_Deallocate(array);
        array->size = 0;
    }
    return lastResult;  // src: GUESS (low)
}
