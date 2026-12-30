// name: GFxDrawingContext::GFxDrawingContext  // src: SCALEFORM_SDK (called from a matched function 0.933, 1 matched callees agree; declared GFxDrawingContext::GFxDrawingContext(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e06900: ctor-style init of a 0xC0-byte refcounted object; allocates 0xD0-byte payload via MM vtable+0x50 and wraps it with sub_140e249e0.
#include "types/GMemoryHeap.h"
#include "types/GFxDrawingContext.h"
#include <windows.h>
#include "types/GFxFillStyle.h"
#include "global_names.h"  // global names

extern "C" char DAT_1418ef390[];
extern "C" char DAT_141a3c948[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" char* GFxShapeWithStyles_ctor_249e0(char* p, unsigned int n);  // 140e249e0
extern "C" char* sub_140e247a0(char* a);
extern "C" GFxFillStyle* GFxFillStyle_ctor_037f0(char* self);  // 140e037f0
extern "C" char* sub_140e03a20(char* a);

extern "C" GFxDrawingContext* sub_140e06900(GFxDrawingContext* self) {
    *(void* volatile*)self = GRefCountImplCore_vftable;
    self->RefCount = 1;
    *(void**)self = GFxDrawingContext_vftable;
    char* imageTag = (char*)GMemory_pGlobalHeap->vtbl->Alloc_A(GMemory_pGlobalHeap, 0xd0, 0);
    if (imageTag)
        imageTag = GFxShapeWithStyles_ctor_249e0(imageTag, 0x1ff0);
    *(void**)&self->Shapes = imageTag;
    sub_140e247a0((char*)&self->PathPacker_Fill0);
    GFxFillStyle_ctor_037f0((char*)&self->fillStyle);
    sub_140e03a20((char*)&self->LineStyle);
    *(uint16_t*)&self->NewShapeFlag = 0;
    return self;
}
