// name: StaticDeinit_ReleaseRefCountedGlobalArray  // src: GUESS (confidence: low) (decrements refcounts of each global array element, frees the holder, then runs two cleanup routines)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names
// Releases a global array of refcounted objects, clears the holder, then runs the two cleanup routines.
extern "C" void* DAT_143242668;
extern "C" unsigned int DAT_143242678;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_141797be0() {
  try {
    void** cursor = (void**)g_StaticDeinit_ReleaseRefCountedGlobalArray_BSTArrayHeapAllocator;
    if (cursor) {
      if (g_TaskQueueInterface_Shutdown_BSTArrayBase) {
        unsigned long long n = g_TaskQueueInterface_Shutdown_BSTArrayBase;
        do {
          NiRefObject* refObject = (NiRefObject*)*cursor;
          if (*cursor && _InterlockedExchangeAdd((volatile long*)&refObject->_refCount, -1) == 1)
            refObject->DeleteThis();
          ++cursor;
          --n;
        } while (n);
      }
      BSTArrayHeapAllocator_Deallocate((void**)&g_StaticDeinit_ReleaseRefCountedGlobalArray_BSTArrayHeapAllocator);
      g_TaskQueueInterface_Shutdown_BSTArrayBase = 0;
    }
    BSTArrayBase_dtor_e0ca0((void*)&g_TaskQueueInterface_Shutdown_BSTArrayBase);
    BSTArrayHeapAllocator_dtor((void*)&g_StaticDeinit_ReleaseRefCountedGlobalArray_BSTArrayHeapAllocator);
  } catch (...) {
    throw;
  }
}
