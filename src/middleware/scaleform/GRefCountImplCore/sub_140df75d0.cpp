// name: GFxMovieDefBindStates::GFxMovieDefBindStates  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.996; declared GFxMovieDefBindStates::GFxMovieDefBindStates(GFxMovieDefBindStates *))
// Constructs object from a2 table: vtables, refcount=1, nine ref-held pointer slots copied with addref/release.
#include "types/GFxMovieDefBindStates.h"
#include "global_names.h"  // global names

namespace {
// Struct_140df75d0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140df75d0_self {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
    void* unk10;                        // 10
    void* unk18;                        // 18
    void* unk20;                        // 20
    void* unk28;                        // 28
    void* unk30;                        // 30
    void* unk38;                        // 38
    void* unk40;                        // 40
    void* unk48;                        // 48
    void* unk50;                        // 50
};
static_assert(sizeof(Struct_140df75d0_self) == 0x58, "Struct_140df75d0_self layout");
}
extern "C" char DAT_1418ef390[];
extern "C" char DAT_141a3c2c0[];
extern "C" void RefCountImpl_AddRef(void* p);  // 140cf31e0
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250

namespace {
__forceinline void repSlot(void** dst, void** src) {
    void* s = *src;
    if (s) RefCountImpl_AddRef(s);
    void* o = *dst;
    if (o) RefCountImpl_Release(o);
    *dst = *src;
}
}

extern "C" void* sub_140df75d0(GFxMovieDefBindStates* movieDefBindStates, void** sourceSlots /* src: GUESS (medium) */) {
    GFxMovieDefBindStates* self = movieDefBindStates;
    *(void* volatile*)&(*(void**)self) = GRefCountImplCore_vftable;
    self->RefCount = 1;
    (*(void**)self) = DAT_141a3c2c0;
    self->pFileOpener = 0;
    self->pURLBulider = 0;
    self->pImageCreator = 0;
    self->pImportVisitor = 0;
    self->pGradientParams = 0;
    self->pFontPackParams = 0;
    self->pPreprocessParams = 0;
    self->pFontCompactorParams = 0;
    self->pImagePackParams = 0;
    repSlot(&*(void**)&self->pFileOpener, sourceSlots + 2);
    repSlot(&*(void**)&self->pURLBulider, sourceSlots + 3);
    repSlot(&*(void**)&self->pImageCreator, sourceSlots + 4);
    repSlot(&*(void**)&self->pImportVisitor, sourceSlots + 5);
    repSlot(&*(void**)&self->pFontPackParams, sourceSlots + 7);
    repSlot(&*(void**)&self->pGradientParams, sourceSlots + 6);
    repSlot(&*(void**)&self->pPreprocessParams, sourceSlots + 8);
    repSlot(&*(void**)&self->pFontCompactorParams, sourceSlots + 9);
    repSlot(&*(void**)&self->pImagePackParams, sourceSlots + 10);
    return movieDefBindStates;
}
