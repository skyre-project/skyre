// name: GFxShapeWithStyles::Tessellate  // src: SCALEFORM_SDK (identical code 1.000; declared void GFxShapeWithStyles::Tessellate(GFxMeshSet *,float,GFxDisplayContext &,GFxScale9GridInfo *)const)
// sub_140e2bef0: loads float at self+0xb8 and forwards it as 6th (stack) arg to sub_140e235f0.
#include "types/GVClass_141a3e7f0.h"
// Opaque_140e2bef0_a5: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e2bef0_a5;
// Opaque_140e2bef0_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e2bef0_a4;
// Opaque_140e2bef0_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e2bef0_a2;
extern "C" void GFxShapeBase_TessellateImpl_GFxPathData(GVClass_141a3e7f0* a1, void* a2, float a3, void* a4, void* a5, float f);  // 140e235f0

extern "C" void sub_140e2bef0(GVClass_141a3e7f0* self, Opaque_140e2bef0_a2* a2, float tolerance, Opaque_140e2bef0_a4* renderInfo, Opaque_140e2bef0_a5* a5) {  // a3 arrives in xmm2
    float f = self->unkB8;
    GFxShapeBase_TessellateImpl_GFxPathData(self, a2, tolerance, renderInfo, a5, f);
}
