// name: Destruct_140e47980  // src: GUESS (confidence: medium) (vtable write to DAT_141a3f370, releases members, tail-calls base dtor)
#include "types/Struct_140e339a0.h"
#include "types/BSScaleformMovieLoadSubTask.h"
#include "types/GFxTextDocView.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
struct GFxLineStyle;

// Opaque_140e47980_ownedAt1B8: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e47980_ownedAt1B8;

// Opaque_140e47980_ownedAt30: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e47980_ownedAt30;

// Opaque_140e47980_ownedAt48: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e47980_ownedAt48;

extern "C" void GRefCountImplCore_dtor_f3100(void* a);  // 140cf3100
extern "C" void Scaleform_Render_Text_LineBuffer_RemoveLines(void* self, unsigned int start, unsigned int count);  // 140e33810
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void GFxResource_Release_2b2b0(void* p);  // 140e2b2b0
extern "C" long long GFxTextLineBuffer_dtor(void* p);  // 140e2f6f0
extern "C" long long sub_140d8dde0(void* p);
extern "C" void* GFxLineStyle_dtor(GFxLineStyle* p);  // 140e03ad0
extern "C" void GFxFillStyle_dtor(void* p);  // 140e03a50
extern "C" char DAT_141a3f370[];
extern "C" char DAT_141a3c948[];
extern "C" GMemoryHeap* DAT_143275ae0;

// Destructor for polymorphic object: releases owned members and tail-calls base dtor.
// Offsets used as raw bytes: the class layout is only partly known, so accesses stay byte-based.
extern "C" void sub_140e47980(GFxTextDocView* self /* src: GUESS (high) */) {
    *(void**)self = Scaleform_vftable_with_ScalarDeletingDestructor_48370;
    Struct_140e339a0* subobj48;  // src: GUESS (low)
    if (self->pDocument) {
        GRefCountNTSImpl_Release(self->pDocument);
        self->pDocument = 0;
        if (self->pDocumentListener)
            GRefCountNTSImpl_Release(self->pDocumentListener);
        self->pDocumentListener = 0;
        if (self->pEditorKit)
            GRefCountNTSImpl_Release(self->pEditorKit);
        subobj48 = (Struct_140e339a0*)&self->LineBuffer_Lines;
        self->pEditorKit = 0;
        self->LineBuffer_Geom_Flags |= 1;
        Scaleform_Render_Text_LineBuffer_RemoveLines(&self->LineBuffer_Lines, 0, *(uint32_t*)&self->LineBuffer_Lines_Size);
    } else {
        subobj48 = (Struct_140e339a0*)&self->LineBuffer_Lines;
    }
    Opaque_140e47980_ownedAt30* ownedAt30 = (Opaque_140e47980_ownedAt30*)self->pImageSubstitutor;  // src: GUESS (medium)
    if (ownedAt30) {
        sub_140d8dde0(ownedAt30);
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, ownedAt30);
    }
    BSScaleformMovieLoadSubTask* owned28 = (BSScaleformMovieLoadSubTask*)self->pHighlight;  // src: GUESS (medium)
    self->pImageSubstitutor = 0;
    if (owned28) {
        owned28->drawingContext = GFxDrawingContext_vftable;
        GFxLineStyle_dtor((GFxLineStyle*)&owned28->unkD0);
        GFxFillStyle_dtor(&owned28->unk98);
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, owned28->unk70);
        Opaque_140e47980_ownedAt48* ownedAt48 = (Opaque_140e47980_ownedAt48*)owned28->unk48;  // src: GUESS (low)
        if (ownedAt48)
            GFxResource_Release_2b2b0(ownedAt48);
        GRefCountImplCore_dtor_f3100(&owned28->drawingContext);
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, owned28->unk00);
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, owned28);
    }
    Opaque_140e47980_ownedAt1B8* ownedAt1B8 = (Opaque_140e47980_ownedAt1B8*)self->pLog;  // src: GUESS (low)
    if (ownedAt1B8)
        RefCountImpl_Release(ownedAt1B8);
    GRefCountImplCore_dtor_f3100(&self->Filter);
    if (self->pEditorKit)
        GRefCountNTSImpl_Release(self->pEditorKit);
    GFxTextLineBuffer_dtor(subobj48);
    if (self->pDocumentListener)
        GRefCountNTSImpl_Release(self->pDocumentListener);
    if (self->pFontManager)
        GRefCountNTSImpl_Release(self->pFontManager);
    if (self->pDocument)
        GRefCountNTSImpl_Release(self->pDocument);
    GRefCountImplCore_dtor_f3100(self);
}
