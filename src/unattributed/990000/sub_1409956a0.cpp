// name: BSTArray_AppendAndInit  // src: GUESS (confidence: medium) (reserves a slot via BSTArrayBase::ReserveSlot, then initializes the 0x38-byte element at the returne)
// sub_1409956a0: BSTArray-style insert: reserve slot via sub_140ce0a20, then init element at index if valid.
#include "types/_nested.h"
#include <stddef.h>
#include "global_names.h"  // global names

// Opaque_1409956a0_element: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409956a0_element;

extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];

struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char* MapMarker_ctor(void* p, void* v, int a3, int a4, void* z);  // 140999200

extern "C" unsigned sub_1409956a0(clib::BSTArray<void>* array /* src: GUESS (medium) */, int* src /* src: GUESS (medium) */, int arg3 /* src: GUESS (low) */, int arg4 /* src: GUESS (low) */) {
    void* allocFunctor[6];  // src: GUESS (medium) stack-built allocator context
    unsigned result;  // src: GUESS (medium) returned slot index
    try {
        allocFunctor[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor[1] = array;
        unsigned index = BSTArrayBase_AddUninitialized(&array->size, allocFunctor, array->capacity, 0x38);  // src: GUESS (low)
        result = index;
        allocFunctor[0] = BSTArrayBase_IAllocatorFunctor_vftable;
        if (index != 0xFFFFFFFFu) {
            Opaque_1409956a0_element* element = (Opaque_1409956a0_element*)(*(char**)array + (size_t)index * 0x38);  // src: GUESS (medium) element at reserved slot
            int value = *src;  // src: GUESS (medium) copied source value
            MapMarker_ctor(element, &value, arg3, arg4, 0);
        }
    } catch (...) {
        throw;
    }
    return result;
}
