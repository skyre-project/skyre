// name: ShutdownGlobalRefArray  // src: GUESS (confidence: medium) (decrements refcount on each global array entry, frees the buffer via holder, zeroes count, then call)
// Atexit destructor of a global array of smart pointers.
#include <intrin.h>
#include "types/NiRefObject.h"
#include "bst_array_destroy.h"
#include "global_names.h"  // global names

extern "C" bstarray::Allocator<NiRefObject*> DAT_143435c50;  // the array
extern "C" uint32_t DAT_143435c60;                           // its size

extern "C" void sub_1417c2130() {
    bstarray::Destroy(&g_pBSLight, &g_BSGraphics_ProcessImageSpaceShaderQueue_BSTArrayBase, [](NiRefObject** pointer) {
        NiRefObject* object = *pointer;
        if (object && _InterlockedExchangeAdd((volatile long*)&object->_refCount, -1) == 1)
            object->DeleteThis();
    });
}
