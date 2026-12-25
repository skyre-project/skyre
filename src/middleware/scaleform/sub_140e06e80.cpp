// name: GFxDrawingContext::CurveTo  // src: SCALEFORM_SDK (called from a matched function 0.929, 1 matched callees agree; declared void GFxDrawingContext::CurveTo(float,float,float,float))
// Wrapper: call sub_140e27160(this+0x18, (int)a2..a5) then clear byte this+0xB9; return callee result.
#include "types/GFxDrawingContext.h"

extern "C" __int64 GFxPathPacker_CurveToAbs(void* self, int a, int b, int c, int d);  // 140e27160

extern "C" __int64 sub_140e06e80(GFxDrawingContext* self, float value0 /* src: GUESS (low) */, float value1 /* src: GUESS (low) */, float value2 /* src: GUESS (low) */, float value3 /* src: GUESS (low) */) {
    __int64 r = GFxPathPacker_CurveToAbs(&self->PathPacker_Fill0, value0, value1, value2, value3);
    *(char*)&self->FreshLineStyle = 0;
    return r;
}
