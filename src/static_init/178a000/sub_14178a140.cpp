// name: CleanupGlobalRefArray  // src: GUESS (confidence: low) (releases refcounted entries in a global array, frees the holder, runs two finalizers; likely static )
// Releases refcounted entries in the global array, frees the holder, and runs two finalizers.
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* DAT_1431e76b8;
extern "C" unsigned int DAT_1431e76c8;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14178a140() {
  try {
    void** faceGenNodes = (void**)g_pRefObj_8;
    if (faceGenNodes) {
      unsigned int edi = g_BSFaceGenNiNode_ReleaseAllNodes_BSTArrayBase;
      if (edi) {
        do {
          NiRefObject* o = (NiRefObject*)faceGenNodes[0];
          if (((char*)o) && _InterlockedExchangeAdd((volatile long*)&o->_refCount, -1) == 1)
            o->DeleteThis();
          ++faceGenNodes;
          --edi;
        } while (edi);
      }
      BSTArrayHeapAllocator_Deallocate((void**)&g_pRefObj_8);
      g_BSFaceGenNiNode_ReleaseAllNodes_BSTArrayBase = 0;
    }
    BSTArrayBase_dtor_e0ca0(&g_BSFaceGenNiNode_ReleaseAllNodes_BSTArrayBase);
    BSTArrayHeapAllocator_dtor((void**)&g_pRefObj_8);
  } catch (...) {
    throw;
  }
}
