// name: GFxTextDocView::~GFxTextDocView  // src: SCALEFORM_SDK (a function of this name with these parameters is in the GFx 3.3.94 library; stores the vtable and releases what the view holds)
#include "global_names.h"
#include "gfx_object.h"
#include "types/GFxDrawingContext.h"
#include "types/GFxTextDocView.h"
#include "types/GFxTextDocView__HighlightDesc.h"
#include "types/GFxTextHighlighter.h"
#include "types/GFxTextLineBuffer.h"

extern "C" void Scaleform_Render_Text_LineBuffer_RemoveLines(GFxTextLineBuffer* self, unsigned int start, unsigned int count);  // 140e33810
extern "C" void GFxResource_Release_2b2b0(void* shapes);  // 140e2b2b0
extern "C" void GFxTextLineBuffer_dtor(GFxTextLineBuffer* self);  // 140e2f6f0
extern "C" void sub_140d8dde0(void* imageSubstitutor);  // its destructor
extern "C" void GFxLineStyle_dtor(void* self);  // 140e03ad0
extern "C" void GFxFillStyle_dtor(void* self);  // 140e03a50
extern "C" char DAT_141a3f370[];
extern "C" char DAT_141a3c948[];

namespace {

__forceinline void ReleaseNts(void* object) {
    if (object)
        GRefCountNTSImpl_Release((gfx::ImageDesc*)object);
}

template <class T> __forceinline void SetNull(T*& member) {
    if (member)
        GRefCountNTSImpl_Release((gfx::ImageDesc*)member);
    member = nullptr;
}

__forceinline void Clear(GFxTextLineBuffer* self) {
    self->Geom_Flags |= 1;
    Scaleform_Render_Text_LineBuffer_RemoveLines(self, 0, (unsigned)self->Lines_Size);
}

// The document and the editor go away before the rest.
__forceinline void Close(GFxTextDocView* self) {
    if (!self->pDocument)
        return;
    SetNull(self->pDocument);
    SetNull(self->pDocumentListener);
    SetNull(self->pEditorKit);
    Clear((GFxTextLineBuffer*)&self->LineBuffer_Lines);
}

__forceinline void Destroy(GFxDrawingContext* self) {
    *(void**)self = GFxDrawingContext_vftable;
    GFxLineStyle_dtor(&self->LineStyle);
    GFxFillStyle_dtor(self->fillStyle);
    gfx::Free(self->unk38);
    if (self->Shapes)
        GFxResource_Release_2b2b0(self->Shapes);
    GRefCountImplCore_dtor_f3100(self);
}

}  // namespace

extern "C" void sub_140e47980(GFxTextDocView* self) {
    *(void**)self = Scaleform_vftable_with_ScalarDeletingDestructor_48370;
    Close(self);
    if (void* const substitutor = self->pImageSubstitutor) {
        sub_140d8dde0(substitutor);
        gfx::Free(substitutor);
    }
    self->pImageSubstitutor = nullptr;
    if (GFxTextDocView__HighlightDesc* const highlight = self->pHighlight) {
        Destroy((GFxDrawingContext*)highlight->BackgroundDrawing);
        gfx::Free(((GFxTextHighlighter*)highlight->HighlightManager)->Highlighters);
        gfx::Free(highlight);
    }
    if (self->pLog)
        RefCountImpl_Release(self->pLog);
    GRefCountImplCore_dtor_f3100(&self->Filter);
    ReleaseNts(self->pEditorKit);
    GFxTextLineBuffer_dtor((GFxTextLineBuffer*)&self->LineBuffer_Lines);
    ReleaseNts(self->pDocumentListener);
    ReleaseNts(self->pFontManager);
    ReleaseNts(self->pDocument);
    GRefCountImplCore_dtor_f3100(self);
}
