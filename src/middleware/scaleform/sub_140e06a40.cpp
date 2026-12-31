// name: GFxDrawingContext::`scalar deleting destructor'  // src: GUESS (confidence: medium) (sets the vtable, destroys fill style, path, meshes and shape and by the flags frees the object)
// sub_140e06a40: ctor-like init of object (vtable store, member init, flag-driven release/free); returns this.
#include "gfx_delete.h"
#include "types/GMemoryHeap.h"
#include "types/GFxDrawingContext.h"
#include "global_names.h"  // global names

extern "C" char DAT_141a3c948[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GFxLineStyle_dtor(void* p);  // 140e03ad0
extern "C" void GFxFillStyle_dtor(void* p);  // 140e03a50
extern "C" void GFxResource_Release_2b2b0(void* p);  // 140e2b2b0
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_140e06a40(GFxDrawingContext* self, unsigned flags) {
    *(void**)self = GFxDrawingContext_vftable;
    GFxLineStyle_dtor(&self->LineStyle);
    GFxFillStyle_dtor(&self->fillStyle);
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self->unk38);
    void* shapes = self->Shapes;
    if (shapes)
        GFxResource_Release_2b2b0(shapes);
    GRefCountImplCore_dtor_f3100((void**)self);
    gfx::FinishDelete((void**)self, flags, 0xC0);
    return (void**)self;
}
