// name: GFxDrawingContext::Clear  // src: SCALEFORM_SDK (called from a matched function 0.983; declared void GFxDrawingContext::Clear(void))
// Throws away everything that was drawn and starts with an empty shape.
#include "types/GFxDrawingContext.h"
#include "gfx_object.h"
#include "global_names.h"  // global names

extern "C" void sub_140e2b4b0(void* path);  // empties the path
extern "C" void* GFxShapeWithStyles_ctor_249e0(void* memory, unsigned short pageSize);  // 140e249e0: a new shape
extern "C" void GFxResource_Release_2b2b0(void* shape);  // 140e2b2b0: releases it

extern "C" void sub_140e06d90(GFxDrawingContext* self) {
    constexpr size_t kShapeSize = 0xD0;
    constexpr unsigned short kPageSize = 0x1FF0;
    sub_140e2b4b0(&self->PathPacker_Fill0);
    void* memory = gfx::AllocateIn(GMemory_pGlobalHeap, kShapeSize);
    void* shape = memory ? GFxShapeWithStyles_ctor_249e0(memory, kPageSize) : nullptr;
    if ((void*)self->Shapes)
        GFxResource_Release_2b2b0((void*)self->Shapes);
    self->NewShapeFlag = 0;
    *(void**)&self->Shapes = shape;
}
