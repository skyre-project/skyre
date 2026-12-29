// name: BSTArray<ObjectListItem,BSTArrayHeapAllocator>::SetSize  // src: FO4_PDB (BSTArray<ObjectListItem,BSTArrayHeapAllocator>::SetSize, grow rv6 G1 (name deferred to rv7: file was in a READY batch))
// Resize a 0x30-element array (data@+0, cap@+8, count@+0x10) to n; returns success.
#include "polymorphic_object.h"
#include "types/_nested.h"
#include <windows.h>

// Opaque_140453620_array: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140453620_array;
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50
extern "C" void BSTArray_ConstructDefaultItems_53370(void* arr, unsigned idx, unsigned cnt);  // 140453370
extern "C" long long sub_1404533f0(char** records, unsigned int startIndex, unsigned int count);

extern "C" unsigned int sub_140453620(Opaque_140453620_array* array /* src: GUESS (medium) */, unsigned want /* src: GUESS (high) */) {
    clib::BSTArray<void>* hdr = (clib::BSTArray<void>*)array;  // byte view of the array header  // src: GUESS (medium)
    bool succeeded = true;  // success flag, returned at the end  // src: GUESS (medium)
    unsigned elemCount, capacity;  // src: GUESS (medium)
    if (want == 0) {
        char* elem = (char*)hdr->data;  // first element; destroy each one in turn  // src: GUESS (medium)
        if (elem && hdr->size) {
            unsigned remaining = hdr->size;  // src: GUESS (medium)
            do {
                ((PolymorphicObject*)elem)->DeletingDtor(0);
                elem += 0x30;
                remaining--;
            } while (remaining);
        }
        goto done;
    }
    elemCount = hdr->size;
    if (want == elemCount) goto done;
    capacity = hdr->capacity;
    if (want > capacity) {
        // grow: extend existing buffer if any, otherwise allocate fresh
        if (capacity)
            succeeded = BSTArrayHeapAllocator_Reallocate(array, want, elemCount, 0, 0, 0x30);  // src: GUESS (low)
        else
            succeeded = BSTArrayHeapAllocator_Allocate(array, want, 0x30);  // src: GUESS (low)
        if (!succeeded) return (bool)(succeeded);
        elemCount = hdr->size;
        BSTArray_ConstructDefaultItems_53370(array, elemCount, want - elemCount);
        goto done;
    }
    if (want < elemCount) {
        sub_1404533f0((char**)array, want, elemCount - want);
        goto done;
    }
    BSTArray_ConstructDefaultItems_53370(array, elemCount, want - elemCount);
done:
    hdr->size = want;  // store new element count
    return (bool)(succeeded);
}
