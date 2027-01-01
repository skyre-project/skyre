// NiBSplinePoint3Interpolator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBSplinePoint3Interpolator.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiBSplinePoint3Interpolator.cpp.
#include "mem_context.h"
#include "types/NiBSplinePoint3Interpolator.h"
#include "types/MemoryManager.h"
#include "types/NiBSplineInterpolator.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "new_object.h"
extern "C" void NiBSplineInterpolator_CopyMembers(void* self, void* a2, void* kCloning);  // 140f97450
struct MemoryManager;
extern "C" char DAT_141a587f0[];
// 140cde250: MemoryManager::GetThreadScrapHeap
// sub_140f7ab50  name: NiBSplinePoint3Interpolator::CopyMembers  // src: FO4_PDB (NiBSplinePoint3Interpolator::CopyMembers, name bridge: our GUESS name, sim 1.00, call graph consistent)
unsigned int NiBSplinePoint3Interpolator::CopyMembers(NiBSplinePoint3Interpolator* dst /* src: GUESS (medium) */, void* kCloning /* name src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140f7ab50);
    NiBSplineInterpolator_CopyMembers(this, dst, kCloning);
    dst->point3Value.x = this->point3Value.x;
    dst->point3Value.y = this->point3Value.y;
    dst->point3Value.z = this->point3Value.z;
    uint32_t lastCopied = this->point3CPHandle;  // this: GUESS (low) value stored to dst and returned to the caller
    dst->point3CPHandle = lastCopied;
    return lastCopied;  // this: GUESS (low)
}

MADE_BY_WITH(NiBSplineInterpolator, 0x40, 140f97aa0, (int, int), "HH");
namespace made {
namespace {
struct NiBSplinePoint3Interpolator : NiBSplineInterpolator {
    __forceinline NiBSplinePoint3Interpolator(int a0, int a1) : NiBSplineInterpolator(a0, a1) {
        ::NiBSplinePoint3Interpolator* interp = (::NiBSplinePoint3Interpolator*)this;
        (*(void**)interp) = NiBSplinePoint3Interpolator_vftable;
        interp->point3Value.x = 0;
        interp->point3Value.y = 0;
        interp->point3Value.z = 0;
        interp->point3CPHandle = 0xffff;
    }
};
}
}  // namespace made

// sub_140f7b060  name: NiBSplinePoint3Interpolator::Create  // src: GUESS (confidence: medium) (allocates 0x40-byte object, sets vtable)
// Makes one NiBSplinePoint3Interpolator.
// static
NiBSplinePoint3Interpolator* NiBSplinePoint3Interpolator::Create() {
    SKD_FN(140f7b060);
    AutoMemContext context(MC_GB_ANIMATION);
    return (NiBSplinePoint3Interpolator*)new made::NiBSplinePoint3Interpolator(0, 0);
}
