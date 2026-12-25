// name: GFxDisplayContext::PopMask  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.885; declared void GFxDisplayContext::PopMask(void))
// sub_140df09b0: decrement refcount at +0xF0; on zero, virtual release via +0x68->+0x18 and clear +0xEC.
#include "types/GRenderer.h"
#include "types/GFxRenderConfig.h"
#include "types/GFxDisplayContext.h"

extern "C" long long sub_140df09b0(GFxDisplayContext* self) {
    long long result;
    *(int*)&self->MaskStackIndex -= 1;
    if ((int)self->MaskStackIndex == 0) {
        GRenderer* obj = (GRenderer*)(((GFxRenderConfig*)((void*)self->pRenderConfig))->pRenderer);
        result = ((long long (*)(GRenderer*))obj->vtbl->DisableMask)(obj);
        self->MaskStackIndexMax = 0;
    }
    return result;
}
