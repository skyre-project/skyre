// name: BSTArrayBase::RemoveRefCountedRange  // src: GUESS (confidence: low) (releases refcounts of count slots at index, shifts tail via memmove helper, decrements count at +0x1)
#include "types/NavMesh.h"
#include "types/_nested.h"
#include <intrin.h>
#include <windows.h>
#include "skd_ints.h"

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

// Erase count refcounted pointers at index from a count-prefixed array (release refs, shift tail, count -= count).
extern "C" void sub_140650780(clib::BSTArray<void>* array /* src: GUESS (medium) */, unsigned int index /* src: GUESS (high) */, unsigned int count /* src: GUESS (high) */) {
    int arrayCount = array->size;  // src: GUESS (high)
    unsigned int tailCount = count;  // src: GUESS (medium)
    u64 index64 = index;  // src: GUESS (low)
    int tailStart = arrayCount - (int)index;  // src: GUESS (medium)
    char* data = (char*)array->data;  // src: GUESS (medium)
    unsigned int remaining = (unsigned int)tailStart - count;  // src: GUESS (medium)
    if (remaining < count)
        tailCount = remaining;
    void** elem = &((void**)data)[index64];  // src: GUESS (medium)
    if (count) {
        u64 releaseLeft = count;  // src: GUESS (high)
        do {
            // Drop one reference per slot; free the object when its refcount hits zero.
            NavMesh* obj = (NavMesh*)*elem;  // src: GUESS (medium) [retyped obj -> NavMesh: GUESS (confidence: medium), read off the code]
            if (obj && _InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) == 1)
                ((void (*)(void*, int))(*(NavMesh_vtbl**)obj)->__vecDelDtor)(obj, 1);
            ++elem;
            --releaseLeft;
        } while (releaseLeft);
        arrayCount = array->size;
        data = (char*)array->data;
    }
    BSTArrayBase_MoveItems(&array->size, data, index, arrayCount - (int)tailCount, tailCount, 8);
    *(int*)&array->size -= (int)count;
}
