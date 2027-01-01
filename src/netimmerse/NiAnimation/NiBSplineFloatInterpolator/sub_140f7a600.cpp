// name: NiBSplineFloatInterpolator::CreateObject  // src: LE_MAP (?CreateObject@NiBSplineFloatInterpolator@@SAPAVNiObject@@XZ, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_140f7a600: cloned from sub_140f7a8f0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140f7a600: NiBSplineFloatInterpolator factory: under alloc-tag scope 0x3f allocate 0x38 bytes, run base ctor(0,0), set +0x30=0, +0x34=0xffff; returns object or null.
#include "global_names.h"  // global names
#include "mem_context.h"
#include "new_object.h"
#include "types/NiObject.h"
#include "types/NiBSplineFloatInterpolator.h"

extern "C" char DAT_141a58560[];

MADE_BY_WITH(NiBSplineInterpolator, 0x30, 140f97aa0, (int, int), "HH");
namespace made {
namespace {
struct NiBSplineFloatInterpolator : NiBSplineInterpolator {
    char more[0x8];

    __forceinline NiBSplineFloatInterpolator() : NiBSplineInterpolator(0, 0) {
        ::NiBSplineFloatInterpolator* interp = (::NiBSplineFloatInterpolator*)this;
        *(void**)interp = NiBSplineFloatInterpolator_vftable;
        interp->floatValue = 0.0f;
        interp->floatCPHandle = 0xffff;
    }
};
}
}  // namespace made

extern "C" NiObject* /* src: FO4_PDB */ sub_140f7a600() throw(...) {
    AutoMemContext context(MC_GB_ANIMATION);
    return (NiObject*)new made::NiBSplineFloatInterpolator;
}
