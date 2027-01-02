// name: BSTSmartPointerArray::ReleaseAndRemoveRange  // src: GUESS (confidence: medium) (releases refcounted pointers over a range, then compacts the array via sub_140ce0980 and decrements )
// Refcounted pointer-array range erase: release `count` elements starting at `index`, then compact via sub_140ce0980.
#include "polymorphic_object.h"
#include "types/_nested.h"
#include "engine_views.h"
#include <intrin.h>

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_14079b310(clib::BSTArray<void>* array /* src: GUESS (medium) */, int index /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    int size = array->size;  // src: GUESS (medium)
    void** items = (void**)array->data;  // src: GUESS (medium)
    if (count == (unsigned int)size) {
        if (items) {
            if (size) {
                int remaining = size;  // src: GUESS (medium)
                do {
                    CountedObject* item = (CountedObject*)*items;  // src: GUESS (medium)
                    if (item) {
                        // refcount at +8; the last reference releases the object via vtbl slot 0
                        if (_InterlockedExchangeAdd((volatile long*)&item->refCount, -1) == 1)
                            ((PolymorphicObject*)item)->DeletingDtor(1);
                    }
                    ++items;
                    --remaining;
                } while (remaining);
            }
            array->size = 0;
        }
    } else {
        void** cursor = items + index;  // src: GUESS (medium)
        if (count) {
            unsigned int remaining = count;  // src: GUESS (medium)
            do {
                CountedObject* item = (CountedObject*)*cursor;  // src: GUESS (medium)
                if (item && _InterlockedExchangeAdd((volatile long*)&item->refCount, -1) == 1)
                    ((PolymorphicObject*)item)->DeletingDtor(1);
                ++cursor;
                --remaining;
            } while (remaining);
            size = array->size;
            items = (void**)array->data;
        }
        // shift the tail down over the erased range (8-byte elements)
        BSTArrayBase_MoveItems(&array->size, items, index, index + (int)count, size - index - (int)count, 8);
        *(int*)&array->size -= (int)count;
    }
}
