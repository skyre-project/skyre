// havok_b_delete.h -- the last part of a `scalar deleting destructor' of Havok's classes: the memory goes back to the heap
// of the thread's memory router. Names src: HAVOK_SDK (hkMemoryRouter, hkReferencedObject)
#pragma once
#include <stddef.h>
#include "havok_thread_heap.h"

extern "C" void crt_global_delete(void* block, size_t size);  // 141177a80: the global operator delete
extern "C" char DAT_141820b98[];                          // vtable of hkBaseObject

namespace havok {

enum DeleteFlags : unsigned {
    kFreeBlock = 1,       // give the memory back, too
    kOperatorDelete = 4,  // with the global operator delete instead of Havok's
};

// Classes without a reference count.
__forceinline void FinishPlainDelete(void* object, unsigned flags, int classSize) {
    if (!(flags & kFreeBlock))
        return;
    if (flags & kOperatorDelete)
        crt_global_delete(object, classSize);
    else if (object)
        ThreadRouter()->heap->blockFree(object, classSize);
}

// A reference-counted object knows the size of its block; 0xFFFF stands for the size of the class.
__forceinline void FinishDelete(void* object, unsigned flags, int classSize) {
    if (!(flags & kFreeBlock))
        return;
    if (flags & kOperatorDelete) {
        crt_global_delete(object, classSize);
        return;
    }
    const int blockSize = ((ObjectHeader*)object)->memSizeAndFlags;
    ThreadRouter()->heap->blockFree(object, blockSize == 0xFFFF ? classSize : blockSize);
}

// All that is left to destroy of a class without members of its own: the vtable of the root class comes back.
__forceinline void ResetToBaseObject(void* object) { *(const void**)object = DAT_141820b98; }

}  // namespace havok
