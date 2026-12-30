// name: MovementControllerNPC::ResizeAndRefreshRefArray  // src: GUESS (confidence: low) (queries count via vtable, resizes refcounted pointer array, then calls per-element update; caller Un)
// sub_14079b0c0: query count via vtable+0x20, release/resize array at a2 (data+0, cap+8, count+0x10), then invoke sub_14079adb0 on each element.
#include "polymorphic_object.h"
#include "types/MovementControllerRefArray.h"
#include "types/PathingStreamLoadGame.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
struct MovementControllerRefArray;
struct PathingStreamLoadGame;

namespace {
// Struct_14079b0c0_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14079b0c0_elem {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14079b0c0_elem) == 0x10, "Struct_14079b0c0_elem layout");
}

namespace {
// Struct_14079b0c0_array: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14079b0c0_array {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14079b0c0_array) == 0x18, "Struct_14079b0c0_array layout");
}

extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50
extern "C" char sub_14079adb0(PathingStreamLoadGame* self, void* elem);
extern "C" void ReleaseRefRange_9ac40(MovementControllerRefArray* arr, unsigned int want, unsigned int n);  // 14079ac40

extern "C" char sub_14079b0c0(PathingStreamLoadGame* self /* src: GUESS (medium) */, MovementControllerRefArray* array /* src: GUESS (medium) */) {
    unsigned newCount;  // src: GUESS (high) (written by vtable query, then used as target size)
    unsigned count;  // src: GUESS (medium) (copy of newCount, stored back to array count)
    unsigned oldCount;  // src: GUESS (high) (array count at +0x10 before update)
    unsigned capacity;  // src: GUESS (high) (array capacity at +8)
    unsigned idx;  // src: GUESS (high) (loop index over elements)
    bool setCount = true;  // src: GUESS (medium) (cleared when grow fails)

    self->DoRead_4(&newCount);
    count = newCount;

    if (newCount == 0) {
        void** elems = (void**)array->data;  // src: GUESS (medium) (data pointer at +0)
        if (elems) {
            unsigned remaining = array->size;  // src: GUESS (medium) (element count)
            if (remaining) {
                unsigned left = remaining;  // src: GUESS (medium) (countdown for release loop)
                do {
                    Struct_14079b0c0_elem* elem = (Struct_14079b0c0_elem*)*elems;  // src: GUESS (medium) (refcounted element)
                    if (elem && _InterlockedExchangeAdd((volatile long*)&elem->refCount, -1) == 1)
                        ((PolymorphicObject*)elem)->DeletingDtor(1);
                    ++elems;
                    --left;
                } while (left);
            }
        }
    } else {
        oldCount = array->size;
        if (newCount != oldCount) {
            capacity = array->capacity;
            if (newCount > capacity) {
                bool ok = capacity ? BSTArrayHeapAllocator_Reallocate(array, newCount, oldCount, 0, 0, 8)
                                   : BSTArrayHeapAllocator_Allocate(array, newCount, 8);  // src: GUESS (high) (grow result: false means keep old count)
                if (!ok) {
                    setCount = false;
                } else if (count != oldCount) {
                    memset(&((unsigned long long*)array->data)[(size_t)oldCount], 0, 8 * (size_t)(count - oldCount));
                }
            } else if (newCount >= oldCount) {
                if (count != oldCount)
                    memset(&((unsigned long long*)array->data)[(size_t)oldCount], 0, 8 * (size_t)(newCount - oldCount));
            } else {
                ReleaseRefRange_9ac40(array, newCount, oldCount - newCount);
            }
        }
    }

    if (setCount)
        array->size = count;

    if (newCount) {
        idx = 0;
        do {
            sub_14079adb0(self, (void**)array->data + idx);
            idx = idx + 1;
        } while (idx < newCount);
    }
    return 1;
}
