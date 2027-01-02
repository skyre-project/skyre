// name: GFxShapeCharacterDef::IsEqualGeometry  // src: SCALEFORM_SDK (matching code (stage gap, score 0.909))
// sub_140e29170: calls a2->vfunc[0x80](a2), then tail-calls sub_140e21570(a1+0x20, result).
#include <windows.h>
#include "types/GFxMorphCharacterDef.h"

extern "C" char GFxShapeBase_IsEqualGeometryImpl_GFxPathData(void* self, void* arg);  // 140e21570

extern "C" char sub_140e29170(GFxMorphCharacterDef* self, void* cmpWith) {
    void* v = (*(void* (**)(void*))(*(char**)cmpWith + 0x80))(cmpWith);
    return GFxShapeBase_IsEqualGeometryImpl_GFxPathData(&self->Shape, v);
}
