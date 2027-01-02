// name: GFxConstShapeCharacterDef::IsEqualGeometry  // src: SCALEFORM_SDK (matching code (stage gap, score 0.909))
// locals: src: GUESS (confidence: medium) (named from their use)
// Vtable slot +0x80 on arg2 yields an object; tail-forwards this+0x20 and that result to sub_140e21b80.
#include <windows.h>
#include "types/GFxConstShapeCharacterDef.h"

extern "C" char GFxShapeBase_IsEqualGeometryImpl_GFxSwfPathData(void* a, void* b);  // 140e21b80

extern "C" char sub_140e29050(GFxConstShapeCharacterDef* self, void* cmpWith) {
    void* otherShape = (*(void* (**)(void*))(*(char**)cmpWith + 0x80))(cmpWith);
    return GFxShapeBase_IsEqualGeometryImpl_GFxSwfPathData(&self->shape, otherShape);
}
