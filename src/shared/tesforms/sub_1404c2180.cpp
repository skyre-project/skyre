// name: BSTArray<T*>::ReleaseAll-style cleanup  // src: GUESS (confidence: medium) (locks global, decrements refcounts, resets array)
#include "types/GarbageCollector.h"
#include "polymorphic_object.h"
#include "types/_nested.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1404c2180_element: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404c2180_element {
    char* unk00;  // 00
    unsigned char _pad_8[0x28];
    int refCount;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1404c2180_element) == 0x38, "Struct_1404c2180_element layout");
}
struct GarbageCollector;
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder /* src: GUESS (medium) */);  // 140ce0ed0
extern "C" void BSReadWriteLock_LockForWrite(void* lock /* src: GUESS (medium) */);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void* lock /* src: GUESS (medium) */);  // 140ce3520
extern "C" GarbageCollector* DAT_14219e5d0;
extern "C" char DAT_1431ecc68[];

// Locks a global, releases each element's refcount in a holder array, resets the holder, unlocks.
extern "C" void sub_1404c2180(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    BSReadWriteLock_LockForWrite(NavMeshArray_ArrayAccessLock);
    size_t index = 0;  // src: GUESS (high) loop index over array elements
    unsigned int count = array->size;  // src: GUESS (high) element count
    if (count) {
        do {
            g_pGarbageCollector->RegisterHandle((long long*)(*(char**)array + index * 8));
            index = (unsigned int)(index + 1);
            count = array->size;
        } while ((unsigned int)index < count);
    }
    char** elements = (char**)array->data;  // src: GUESS (medium) element storage pointer
    if (array->data) {
        if (count) {
            size_t remaining = count;  // src: GUESS (high) countdown
            do {
                Struct_1404c2180_element* element = (Struct_1404c2180_element*)*elements;  // src: GUESS (medium) refcounted object
                // Drop the refcount; the last reference releases the object via vtable slot 0.
                if (element && _InterlockedExchangeAdd((volatile long*)&element->refCount, -1) == 1)
                    ((PolymorphicObject*)element)->DeletingDtor(1);
                ++elements;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(array);
        array->size = 0;
    }
    BSReadWriteLock_UnlockForWrite(NavMeshArray_ArrayAccessLock);
}
