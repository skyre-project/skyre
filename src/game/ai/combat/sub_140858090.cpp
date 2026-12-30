// name: BSTSmartPointerArray::Resize  // src: GUESS (confidence: medium) (resizes pointer array with zero-fill, releases refcounted elements on clear, grows via BSTArray::Gro)
// 2026-11-16 fix: the virtual calls written `(*(R (**)(A))obj->vtbl[N])(..)` / `(*(R (**)(A))(*(void***)obj)[N])(..)` cast the
// slot VALUE to a pointer-to-function-pointer and dereferenced it once more (call [[vtbl+8N]]); now &slot.
// retail: mov rax,[rcx]; call [rax+8].
#include "types/NiRefObject.h"
#include "types/_nested.h"
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "skd_ints.h"

namespace {
// Struct_140858090_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140858090_item {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140858090_item) == 0xC, "Struct_140858090_item layout");
}

extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50
extern "C" void ReleaseRefCountedRange_58030(void* arr /* src: GUESS (low) */, unsigned int first /* src: GUESS (low) */, unsigned int n /* src: GUESS (low) */);  // 140858030

// Resize-with-zero-fill of a pointer array (count at +0x10, capacity at +8).
extern "C" unsigned char sub_140858090(clib::BSTArray<void>* arr /* src: GUESS (medium) */, unsigned int newCount /* src: GUESS (high) */) {
    unsigned char ok = 1;  // src: GUESS (low) result flag
    if (newCount == 0) {
        volatile long** items = (volatile long**)arr->data;  // src: GUESS (medium) refcounted pointer array
        if (items) {
            unsigned int count = arr->size;  // src: GUESS (medium) element count
            if (count) {
                u64 remaining = count;  // src: GUESS (medium) loop counter
                do {
                    volatile Struct_140858090_item* item = (Struct_140858090_item*)*items;  // src: GUESS (medium) current element
                    if (item && _InterlockedExchangeAdd((volatile long*)&item->refCount, -1) == 1)
                        ((NiRefObject*)&item->unk00)->DeleteThis();
                    ++items;
                    --remaining;
                } while (remaining);
            }
        }
    } else {
        unsigned int oldCount = arr->size;  // src: GUESS (high) count before resize
        if (newCount == oldCount) {
            ok = 1;
        } else {
            unsigned int capacity = arr->capacity;  // src: GUESS (high) capacity field
            if (newCount <= capacity) {
                if (newCount < oldCount) {
                    ReleaseRefCountedRange_58030(arr, newCount, oldCount - newCount);
                } else {
                    unsigned int fillCount = newCount - oldCount;  // src: GUESS (medium) elements to zero
                    if (fillCount != 0)
                        __stosq(&((unsigned long long*)arr->data)[oldCount], 0, fillCount);
                }
            } else {
                bool grew;  // src: GUESS (low) growth result
                if (capacity)
                    grew = BSTArrayHeapAllocator_Reallocate(arr, newCount, oldCount, 0, 0, 8);
                else
                    grew = BSTArrayHeapAllocator_Allocate(arr, newCount, 8);
                ok = grew;
                if (ok) {
                    unsigned int curCount = arr->size;  // src: GUESS (medium) count after growth
                    unsigned int fillCount = newCount - curCount;  // src: GUESS (medium) elements to zero
                    if (fillCount != 0)
                        __stosq(&((unsigned long long*)arr->data)[curCount], 0, fillCount);
                }
            }
        }
    }
    if (ok) arr->size = newCount;  // without new memory the array stays as it was
    return ok;  // src: GUESS (low)
}
