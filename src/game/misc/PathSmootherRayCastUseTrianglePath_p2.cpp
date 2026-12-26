// PathSmootherRayCastUseTrianglePath: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PathSmootherRayCastUseTrianglePath.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with PathSmootherRayCastUseTrianglePath.cpp.
#include "types/PathSmootherRayCastUseTrianglePath.h"
#include "global_names.h"  // global names
extern "C" void sub_14120dd20(void* p);
extern "C" char DAT_141ac3880[];
extern "C" char DAT_141abca10[];

// sub_14120adc0  name: PathSmootherRayCastUseTrianglePath::~PathSmootherRayCastUseTrianglePath  // src: EXE (stores the vtables PathSmootherRayCastUseTrianglePath -> IPathSmootherRayCast into its object in this order (RTTI))
// sub_14120adc0: PathSmootherRayCastUseTrianglePath ctor (vptr set, sub-object init at +0x18, base vptr, returns base vtable)
void* PathSmootherRayCastUseTrianglePath::Destruct() {
    SKD_FN(14120adc0);
    ((void**)this)[0] = PathSmootherRayCastUseTrianglePath_vftable;
    sub_14120dd20(&this->triangleToPathTriangleIndexMap.pad08);
    ((void**)this)[0] = IPathSmootherRayCast_vftable;
    return IPathSmootherRayCast_vftable;
}
