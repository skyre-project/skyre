// name: GFxShapeWithStyles::Tessellate  // src: SCALEFORM_SDK (identical code 1.000; declared void GFxShapeWithStyles::Tessellate(GFxMeshSet *,float,GFxDisplayContext &,GFxScale9GridInfo *)const)
// sub_140e2bef0: loads float at self+0xb8 and forwards it as 6th (stack) arg to sub_140e235f0.
#include "types/GFxShapeWithStyles.h"
// Opaque_140e2bef0_a5: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e2bef0_a5;
// Opaque_140e2bef0_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e2bef0_a4;
// Opaque_140e2bef0_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e2bef0_a2;
extern "C" void GFxShapeBase_TessellateImpl_GFxPathData(GFxShapeWithStyles* self, void* meshSet, float tolerance, void* context, void* grid, float f);  // 140e235f0

extern "C" void sub_140e2bef0(GFxShapeWithStyles* self, Opaque_140e2bef0_a2* meshSet /* src: GUESS (medium) */, float tolerance, Opaque_140e2bef0_a4* renderInfo, Opaque_140e2bef0_a5* grid /* src: GUESS (medium) */) {  // a3 arrives in xmm2
    float f = self->MaxStrokeExtent;
    GFxShapeBase_TessellateImpl_GFxPathData(self, meshSet, tolerance, renderInfo, grid, f);
}
