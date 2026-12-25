// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: low) (decrements refcount at offset 8 of global object, deletes via vtable[1] at zero)
// Release global refcounted object: if rc drops to zero, call vtable[1] (deleting dtor).
#include "types/NiRefObject.h"
#include <intrin.h>
#include "types/NiNode.h"
#include "global_names.h"  // global names

extern "C" NiNode* DAT_143203520;  // class: NiNode (te: heap scan)

extern "C" void sub_14178e3e0() {
  try {
    if (NiPointer_NiNode_BGSTerrainManager_spTreeNode) {
      long old = _InterlockedExchangeAdd((volatile long*)&NiPointer_NiNode_BGSTerrainManager_spTreeNode->_refCount, -1);
      if (old == 1)
        ((NiRefObject*)NiPointer_NiNode_BGSTerrainManager_spTreeNode)->DeleteThis();
    }
  } catch (...) {
    throw;
  }
}
