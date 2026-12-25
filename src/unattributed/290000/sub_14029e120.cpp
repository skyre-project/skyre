// name: BSTArray<UnloadedRefData,BSTArrayHeapAllocator>::SetSize  // src: LE_MAP (?SetSize@?$BSTArray@UUnloadedRefData@@VBSTArrayHeapAllocator@@@@QAE_NI@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
#include "types/_nested.h"
#include <windows.h>

namespace {
// Struct_14029e120_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14029e120_entry {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_14029e120_entry) == 0xC, "Struct_14029e120_entry layout");
}
extern "C" char* BSTArray_ConstructDefaultItems_9cf30(void* arr, unsigned int at, unsigned int n);  // 14029cf30
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50

// name: sub_14029e120 (array resize to newCount, 12-byte entries)  // src: GUESS (confidence: low) (grow path and zeroed tail fill)
extern "C" bool sub_14029e120(clib::BSTArray<void>* arr /* src: GUESS (medium) */, unsigned newCount /* src: GUESS (medium) */) {
    unsigned count = newCount;  // src: GUESS (medium)
    bool result = true;  // src: GUESS (medium)
    unsigned oldCount;  // src: GUESS (medium)
    unsigned capacity;  // src: GUESS (medium)
    unsigned remaining;  // src: GUESS (medium)
    Struct_14029e120_entry* entry;  // src: GUESS (medium)
    bool grown;  // src: GUESS (medium)
    if (newCount == 0) goto L13;
    oldCount = arr->size;
    if (newCount == oldCount) goto L13;
    capacity = arr->capacity;
    if (newCount > capacity) {
        // grow the backing store first, then fill the new range
        if (capacity)
            grown = BSTArrayHeapAllocator_Reallocate(arr, newCount, oldCount, 0, 0, 12);
        else
            grown = BSTArrayHeapAllocator_Allocate(arr, newCount, 12);
        result = grown;
        if (!grown) return result;
        BSTArray_ConstructDefaultItems_9cf30(arr, arr->size, count - arr->size);
        goto L13;
    }
    if (newCount < oldCount) goto L13;
    entry = (Struct_14029e120_entry*)((char*)arr->data + 12 * oldCount);
    if (count != oldCount) {
        remaining = count - oldCount;
        do {
            // zero the new entry's first 8 bytes and set the 4-byte tail to a sentinel
            *(unsigned long long*)entry = 0;
            entry->unk08 = 0x7fff7fffu;
            ++entry;
            --remaining;
        } while (remaining);
    }
L13:
    arr->size = count;
    return result;
}
