// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: low) (decrements refcount at offset 8 of global object, deletes via vtable[1] at zero)
// Release global refcounted object: if rc drops to zero, call vtable[1] (deleting dtor).
#include "types/NiRefObject.h"
#include <intrin.h>
#include "types/NiNode.h"
#include "global_names.h"  // global names

extern "C" NiNode* DAT_143203520;  // class: NiNode (te: heap scan)

namespace {
struct SkdNodePtr_14178e3e0 {  // NiPointer: releases its object when destroyed
    NiRefObject* ptr;
    ~SkdNodePtr_14178e3e0() {
        NiRefObject* p = ptr;
        if (p && _InterlockedExchangeAdd((volatile long*)p + 2, -1) == 1)
            p->DeleteThis();
    }
};
}
extern "C" void sub_14178e3e0() {
    reinterpret_cast<SkdNodePtr_14178e3e0*>(&NiPointer_NiNode_BGSTerrainManager_spTreeNode)->~SkdNodePtr_14178e3e0();
}
