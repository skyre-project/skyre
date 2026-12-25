// name: GFxDrawingContext::DefPointTestLocal  // src: SCALEFORM_SDK (called from a matched function 0.955, 1 matched callees agree; declared bool GFxDrawingContext::DefPointTestLocal(GPoint<float> const &,bool,GFxCharacter const *)const)
// sub_140e06ec0: calls sub_140e06ae0(this,1), then tail-dispatches this->m10->vfunc[+0x18](m10,a2,a3,a4).
#include "types/GFxShapeWithStyles.h"
#include "types/GFxCharacter.h"
#include "types/GFxDrawingContext.h"
extern "C" void GFxDrawingContext_AcquirePath(void* self, bool flag);  // 140e06ae0

extern "C" long long sub_140e06ec0(GFxDrawingContext* self, long long point /* src: GUESS (medium) */, unsigned char testShape, GFxCharacter* pinst) {
    GFxDrawingContext_AcquirePath(self, true);
    GFxShapeWithStyles* obj = self->Shapes;
    return (*(long long (**)(void*, long long, unsigned char, long long))(*(char**)obj + 0x18))(obj, point, testShape, (long long)pinst);
}
