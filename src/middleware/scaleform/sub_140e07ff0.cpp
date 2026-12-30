// name: GFxStaticTextCharacter::~GFxStaticTextCharacter  // src: GUESS (confidence: medium) (sets the vtables, frees filters and highlight data and destroys the character)
// sub_140e07ff0: object teardown; clears vtables, releases child at +0x1e0 via global vtable slot 0x60, then tail-calls sub_140d30880.
#include "types/GMemoryHeap.h"
#include "types/Struct_140e07ff0.h"
#include "types/GFxStaticTextCharacter.h"
#include "global_names.h"  // global names
// Opaque_140e07ff0_v3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e07ff0_v3;
extern "C" char DAT_141a3c9a0[];
extern "C" char DAT_141a3cb30[];
extern "C" char DAT_141a3c948[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GFxLineStyle_dtor(void* a);  // 140e03ad0
extern "C" void GFxFillStyle_dtor(void* a);  // 140e03a50
extern "C" void GFxResource_Release_2b2b0(void* a);  // 140e2b2b0
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void GFxTextLineBuffer_dtor(void* a);  // 140e2f6f0
extern "C" void** GFxCharacter_dtor(void* a);  // 140d30880

extern "C" void** sub_140e07ff0(GFxStaticTextCharacter* self) {
    Struct_140e07ff0* highlight = (Struct_140e07ff0*)self->pHighlight;
    *(void**)self = GFxStaticTextCharacter_vftable;
    self->logInterface = GFxStaticTextCharacter_vftable_GFxLogBase;
    if (highlight) {
        highlight->unk38 = GFxDrawingContext_vftable;
        GFxLineStyle_dtor((void**)highlight + 0x1A);
        GFxFillStyle_dtor((void**)highlight + 0x13);
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, highlight->unk70);
        Opaque_140e07ff0_v3* unk48 = (Opaque_140e07ff0_v3*)(highlight->geometry);
        if (unk48)
            GFxResource_Release_2b2b0(unk48);
        GRefCountImplCore_dtor_f3100(&highlight->unk38);
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, highlight->unk00);
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, highlight);
    }
    GRefCountImplCore_dtor_f3100((void**)self + 0x36);
    GFxTextLineBuffer_dtor((void**)self + 0x14);
    return GFxCharacter_dtor(self);
}
