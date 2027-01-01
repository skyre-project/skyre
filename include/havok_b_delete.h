// havok_b_delete.h -- the last part of a `scalar deleting destructor' of Havok's classes: the memory goes back to the heap
// of the thread's memory router. Names src: HAVOK_SDK (hkMemoryRouter, hkReferencedObject)
#pragma once
#include <stddef.h>
#include "havok_thread_heap.h"

extern "C" void crt_global_delete(void* block, size_t size) throw(...);  // 141177a80: the global operator delete
extern "C" char DAT_141820b98[];                          // vtable of hkBaseObject

namespace havok {

enum DeleteFlags : unsigned {
    kFreeBlock = 1,       // give the memory back, too
    kOperatorDelete = 4,  // with the global operator delete instead of Havok's
};

// Classes without a reference count.
__forceinline void FinishPlainDelete(void* object, unsigned flags, int classSize) throw(...) {
    if (!(flags & kFreeBlock))
        return;
    if (flags & kOperatorDelete)
        crt_global_delete(object, classSize);
    else if (object)
        ThreadRouter()->heap->blockFree(object, classSize);
}

// `operator delete' of the reference-counted classes. Such an object knows the size of its block; 0xFFFF stands for the
// size of the class.
__forceinline void DeleteCounted(void* object, size_t classSize) throw(...) {
    const int size = ((ObjectHeader*)object)->memSizeAndFlags == 0xFFFF ? (int)classSize : ((ObjectHeader*)object)->memSizeAndFlags;
    ThreadRouter()->heap->blockFree(object, size);
}

// The end of the deleting destructor of a reference-counted object. Havok's own functions are written `throw(...)'; those the
// game's files instantiate are `noexcept', as both were built with different settings for exceptions.
__forceinline void FinishDelete(void* object, unsigned flags, size_t classSize) throw(...) {
    if (flags & kFreeBlock) {
        if (!(flags & kOperatorDelete))
            DeleteCounted(object, classSize);
        else
            crt_global_delete(object, classSize);
    }
}

// All that is left to destroy of a class without members of its own: the vtable of the root class comes back.
__forceinline void ResetToBaseObject(void* object) { *(const void**)object = DAT_141820b98; }

}  // namespace havok
