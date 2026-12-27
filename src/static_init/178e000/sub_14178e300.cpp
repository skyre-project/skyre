// name: ReleaseGlobalRefcountedObject  // src: GUESS (confidence: low) (decrements refcount at obj+8 via interlocked add, calls vfunc[1] when it hits zero; static-init fold)
#include "types/NiRefObject.h"
#include <intrin.h>
#include "types/NiNode.h"
#include "global_names.h"  // global names
// Release the refcounted global at DAT_143203538; if last ref, call vfunc[1].
extern "C" NiNode* DAT_143203538;

namespace {
struct SkdNodePtr_14178e300 {  // NiPointer: releases its object when destroyed
    NiRefObject* ptr;
    ~SkdNodePtr_14178e300() {
        NiRefObject* p = ptr;
        if (p && _InterlockedExchangeAdd((volatile long*)p + 2, -1) == 1)
            p->DeleteThis();
    }
};
}
extern "C" void sub_14178e300() {
    reinterpret_cast<SkdNodePtr_14178e300*>(&g_pNiNode_2)->~SkdNodePtr_14178e300();
}
