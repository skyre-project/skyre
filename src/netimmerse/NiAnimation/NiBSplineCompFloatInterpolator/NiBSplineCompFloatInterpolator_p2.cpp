// NiBSplineCompFloatInterpolator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBSplineCompFloatInterpolator.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiBSplineCompFloatInterpolator.cpp.
#include "mem_context.h"
#include "mem_context.h"
#include "types/NiBSplineFloatInterpolator.h"
#include "types/NiBSplineCompFloatInterpolator.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "new_object.h"
struct NiBSplineFloatInterpolator;
struct NiCloningProcess;
extern "C" unsigned int NiBSplineFloatInterpolator_CopyMembers(NiBSplineFloatInterpolator* self, NiBSplineFloatInterpolator* pkDest, NiCloningProcess* kCloning);  // 140f7a420
extern "C" unsigned int DAT_14369a278;
struct MemoryManager;
extern "C" char DAT_141a57da0[];
// 140cde250

// sub_140f78cc0  name: NiBSplineCompFloatInterpolator::CopyMembers  // src: FO4_PDB (NiBSplineCompFloatInterpolator::CopyMembers, callerprop (fixpoint) sim 1.00)
// sub_140f78cc0: call sub_140f7a420(a1,a2,a3), then copy dwords +0x38 and +0x3C from a1 to a2; returns the +0x3C value.
unsigned int NiBSplineCompFloatInterpolator::CopyMembers(NiBSplineCompFloatInterpolator* pkDest /* name src: FO4_PDB */, void* kCloning /* name src: FO4_PDB */) {
    SKD_FN(140f78cc0);
    NiBSplineFloatInterpolator_CopyMembers(this, pkDest, (NiCloningProcess*)kCloning);
    pkDest->compactOffset = this->compactOffset;
    unsigned int r = *(unsigned int*)&this->compactRange;  // this: GUESS (medium)
    *(unsigned int*)&pkDest->compactRange = r;
    return r;
}

MADE_BY_WITH(NiBSplineFloatInterpolator, 0x40, 140f7a6c0, (int, int, int), "HHH");
namespace made {
namespace {
struct NiBSplineCompFloatInterpolator : NiBSplineFloatInterpolator {
    __forceinline NiBSplineCompFloatInterpolator(int a0, int a1, int a2) : NiBSplineFloatInterpolator(a0, a1, a2) {
        ::NiBSplineCompFloatInterpolator* obj = (::NiBSplineCompFloatInterpolator*)this;
        (*(void**)obj) = NiBSplineCompFloatInterpolator_vftable;
        obj->compactOffset = 3.402823466e+38f;
        obj->compactRange = 3.402823466e+38f;
    }
};
}
}  // namespace made

// sub_140f790e0  name: NiBSplineCompFloatInterpolator::Create  // src: GUESS (confidence: medium) (allocates 0x40 bytes, sets vtable, FLT_MAX fields)
// Makes one NiBSplineCompFloatInterpolator.
// static
unsigned int* NiBSplineCompFloatInterpolator::Create() {
    SKD_FN(140f790e0);
    AutoMemContext context(MC_GB_ANIMATION);
    return (unsigned int*)new made::NiBSplineCompFloatInterpolator(0, 65535, 0);
}
