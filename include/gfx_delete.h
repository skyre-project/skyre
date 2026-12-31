// gfx_delete.h -- giving memory back to the heap of Scaleform GFx, and the last part of a `scalar deleting destructor'.
#pragma once
#include <stddef.h>
#include "types/GMemoryHeap.h"

extern "C" GMemoryHeap* DAT_143275ae0;                        // the global heap
extern "C" void crt_global_delete(void* block, size_t size);  // 141177a80: the global operator delete

namespace gfx {

__forceinline void Free(void* block) { (*(GMemoryHeap_vtbl**)DAT_143275ae0)->Free(DAT_143275ae0, block); }

enum DeleteFlags : unsigned {
    kFreeBlock = 1,       // give the memory back, too
    kOperatorDelete = 4,  // with the global operator delete instead of the class's own
};

// The end of every `scalar deleting destructor': the object is destroyed, what happens to its memory?
__forceinline void FinishDelete(void* object, unsigned flags, size_t size) {
    if (!(flags & kFreeBlock))
        return;
    if (!(flags & kOperatorDelete))
        Free(object);
    else
        crt_global_delete(object, size);
}

}  // namespace gfx
