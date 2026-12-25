// name: GFxDrawingContext::ComputeBound  // src: SCALEFORM_SDK (called from a matched function 0.964, 1 matched callees agree; declared void GFxDrawingContext::ComputeBound(GRect<float> *)const)
// sub_140e06e00: calls sub_140e06ae0(this,true), then tail-dispatches vfunc+0x28 on this->+0x10.
#include "types/GFxShapeWithStyles.h"
#include "types/GFxDrawingContext.h"
extern "C" void GFxDrawingContext_AcquirePath(void* self, bool flag);  // 140e06ae0

extern "C" __int64 sub_140e06e00(GFxDrawingContext* self, void* rect) {
    GFxDrawingContext_AcquirePath(self, true);
    GFxShapeWithStyles* obj = self->Shapes;
    return (*(__int64 (**)(void*, void*))(*(char**)obj + 0x28))(obj, rect);
}
