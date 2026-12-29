// name: GFxConstShapeWithStyles::Tessellate  // src: SCALEFORM_SDK (identical code 1.000; declared void GFxConstShapeWithStyles::Tessellate(GFxMeshSet *,float,GFxDisplayContext &,GFxScale9GridInfo *)const)
// sub_140e2be90: forwards (a1..a5) to sub_140e23da0, appending float at a1+0x60 as 6th arg
#include "types/GFxScale9GridInfo.h"
#include "types/GFxMeshSet.h"
#include "types/GFxDisplayContext.h"
#include "types/GFxConstShapeWithStyles.h"
extern "C" void GFxShapeBase_TessellateImpl_GFxSwfPathData(char* self, void* meshSet, float tolerance, void* renderInfo, char* scale9GridInfo, float maxStrokeExtent);  // 140e23da0

extern "C" void sub_140e2be90(GFxConstShapeWithStyles* self, GFxMeshSet* meshSet, float tolerance, GFxDisplayContext* renderInfo, GFxScale9GridInfo* scale9GridInfo) {
    float f = self->MaxStrokeExtent;
    GFxShapeBase_TessellateImpl_GFxSwfPathData((char*)self, meshSet, tolerance, renderInfo, (char*)scale9GridInfo, f);
}
