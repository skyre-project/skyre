// name: GFxShapeNoStyles::Tessellate  // src: SCALEFORM_SDK (between matched neighbours of the same object 1.000; declared void GFxShapeNoStyles::Tessellate(GFxMeshSet *,float,GFxDisplayContext &,GFxScale9GridInfo *)const)
// Opaque_140e2bec0_a5: an object the code only passes on; src: SHAPE (class not known)
#include "global_names.h"  // global names
struct Opaque_140e2bec0_a5;
// Opaque_140e2bec0_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e2bec0_a4;
// Opaque_140e2bec0_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e2bec0_a2;
// Opaque_140e2bec0_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e2bec0_a1;
// sub_140e2bec0: loads float DAT_141b5bf14 and forwards a1..a5 plus the float as a sixth stack arg to sub_140e235f0.
extern "C" void GFxShapeBase_TessellateImpl_GFxPathData(void* self, void* meshSet, float tolerance, void* context, void* grid, float f);  // 140e235f0
extern "C" float DAT_141b5bf14;

extern "C" void sub_140e2bec0(Opaque_140e2bec0_a1* self, Opaque_140e2bec0_a2* meshSet /* src: GUESS (medium) */, float tolerance, Opaque_140e2bec0_a4* renderInfo, Opaque_140e2bec0_a5* grid /* src: GUESS (medium) */) {  // a3 arrives in xmm2
    GFxShapeBase_TessellateImpl_GFxPathData(self, meshSet, tolerance, renderInfo, grid, kFloat_100);
}
