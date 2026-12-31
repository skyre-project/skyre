// name: GFxConstShapeNoStyles::Tessellate  // src: SCALEFORM_SDK (between matched neighbours of the same object 1.000; declared void GFxConstShapeNoStyles::Tessellate(GFxMeshSet *,float,GFxDisplayContext &,GFxScale9GridInfo *)const)
#include "global_names.h"  // global names
#include "types/GFxScale9GridInfo.h"
#include "types/GFxDisplayContext.h"
#include "types/GFxMeshSet.h"
// Opaque_140e2be60_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e2be60_a1;
extern "C" void GFxShapeBase_TessellateImpl_GFxSwfPathData(void*, void*, float, void*, void*, float);  // 140e23da0
extern "C" float DAT_141b5bf14;

// Thunk: forwards to sub_140e23da0 with the constant float DAT_141b5bf14 as 6th (stack) arg.
extern "C" void sub_140e2be60(Opaque_140e2be60_a1* self, GFxMeshSet* meshSet /* src: GUESS (medium) */, float tolerance, GFxDisplayContext* renderInfo, GFxScale9GridInfo* gridInfo /* src: GUESS (high) */) {  // a3 arrives in xmm2
    GFxShapeBase_TessellateImpl_GFxSwfPathData(self, meshSet, tolerance, renderInfo, gridInfo, kFloat_100);
}
