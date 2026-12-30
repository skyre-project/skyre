// name: GFxConstShapeNoStyles::Tessellate  // src: SCALEFORM_SDK (between matched neighbours of the same object 1.000; declared void GFxConstShapeNoStyles::Tessellate(GFxMeshSet *,float,GFxDisplayContext &,GFxScale9GridInfo *)const)
// Opaque_140e2be60_a5: an object the code only passes on; src: SHAPE (class not known)
#include "global_names.h"  // global names
struct Opaque_140e2be60_a5;
// Opaque_140e2be60_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e2be60_a4;
// Opaque_140e2be60_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e2be60_a2;
// Opaque_140e2be60_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e2be60_a1;
extern "C" void GFxShapeBase_TessellateImpl_GFxSwfPathData(void*, void*, float, void*, void*, float);  // 140e23da0
extern "C" float DAT_141b5bf14;

// Thunk: forwards to sub_140e23da0 with the constant float DAT_141b5bf14 as 6th (stack) arg.
extern "C" void sub_140e2be60(Opaque_140e2be60_a1* self, Opaque_140e2be60_a2* meshSet /* src: GUESS (medium) */, float tolerance, Opaque_140e2be60_a4* renderInfo, Opaque_140e2be60_a5* gridInfo /* src: GUESS (high) */) {  // a3 arrives in xmm2
    GFxShapeBase_TessellateImpl_GFxSwfPathData(self, meshSet, tolerance, renderInfo, gridInfo, kFloat_100);
}
