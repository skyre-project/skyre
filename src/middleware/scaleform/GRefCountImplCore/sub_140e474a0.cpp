// name: GFxTextDocView::GFxTextDocView  // src: SCALEFORM_SDK (called from a matched function 0.820, 2 matched callees agree; declared GFxTextDocView::GFxTextDocView(GFxTextAllocator *,GFxFontManager *,GFxLog *))
// sub_140e474a0 -- Scaleform text DocView constructor: refcounted base, font manager
// reference, line buffer, embedded default-format block (refcounted), log/heap handle,
// then allocates its 0x50-byte document listener (auto-heap, stat 0x144) bound back to
// the view, and resets layout state/flags to defaults.
#include "types/GFxFontManager.h"
#include "types/GFxTextDocView__DocumentText.h"
#include "types/GFxTextDocView.h"
#include "global_names.h"  // global names

namespace {
// Struct_resetFormat_a0: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_resetFormat_a0 {
    unsigned char _pad_0[0x198];
    unsigned int unk198;                // 198
    unsigned int unk19C;                // 19C
    unsigned char unk1A0;               // 1A0
    unsigned char _pad_1A1[0x1];
    unsigned short unk1A2;  // 1A2
    unsigned char _pad_1A4[0x2];
    unsigned short unk1A6;  // 1A6
    unsigned char _pad_1A8[0x4];
    unsigned int unk1AC;  // 1AC
};
}

extern "C" {
void GFxTextLineBuffer_ctor(void*);  // line buffer ctor
void RefCountImpl_AddRef(void*);  // AddRef
void GRefCountNTSImpl_Release(void*);  // Release
void GFxStyledText_ctor_3b120(void*, void*);  // document base ctor
extern char DAT_1418ef390[];  // GRefCountImplCore::vftable
extern char DAT_141a3f370[];  // DocView::vftable
extern char DAT_141a2f218[];  // embedded format vftable
extern char DAT_141a3f338[];  // listener vftable
extern void* DAT_143275ae0;  // global heap
}

namespace {
struct AllocInfo {
    unsigned stat;
};
typedef void* (*AllocAutoHeap)(void*, void*, unsigned long long, AllocInfo*);
__forceinline void resetFormat(char* p) {
    *(unsigned*)&((Struct_resetFormat_a0*)p)->unk198 = 0x80100000;
    *(unsigned*)&((Struct_resetFormat_a0*)p)->unk19C = 0xff104040;
    *(unsigned*)&((Struct_resetFormat_a0*)p)->unk1A2 = 0x5001c2;
    *(unsigned*)&((Struct_resetFormat_a0*)p)->unk1A6 = 0x390039;
    *(unsigned long long*)&((Struct_resetFormat_a0*)p)->unk1AC = 0;
    ((Struct_resetFormat_a0*)p)->unk1A0 = 0;
}
}

extern "C" char* sub_140e474a0(GFxTextDocView* self, void* doc, GFxFontManager* fontMgr, void* log) {
    *(void**)self = GRefCountImplCore_vftable;
    self->RefCount = 1;
    *(void**)self = Scaleform_vftable_with_ScalarDeletingDestructor_48370;
    self->pDocument = nullptr;
    if (fontMgr) ++*(volatile int*)&fontMgr->RefCount;
    self->pFontManager = fontMgr;
    self->pDocumentListener = nullptr;
    self->pHighlight = nullptr;
    GFxTextLineBuffer_ctor(&self->LineBuffer_Lines);
    *(void**)&self->ViewRect = nullptr;
    self->ViewRect_Right = nullptr;
    self->revision = 0;
    self->pEditorKit = nullptr;
    self->Filter = GRefCountImplCore_vftable;
    self->Filter_RefCount = 1;
    self->Filter = GFxTextFilter_vftable;
    resetFormat((char*)self);
    if (log) RefCountImpl_AddRef(log);
    *(void**)&self->pLog = log;
    AllocInfo info = {0x144};
    GFxTextDocView__DocumentText* l = (GFxTextDocView__DocumentText*)((AllocAutoHeap)(*(void***)GMemory_pGlobalHeap)[14])(GMemory_pGlobalHeap, self, 0x50, &info);
    if (l) {
        GFxStyledText_ctor_3b120(l, doc);
        l->pDocument = self;
        *(void**)l = DAT_141a3f338;
    } else {
        l = nullptr;
    }
    if (self->pDocument) GRefCountNTSImpl_Release(self->pDocument);
    self->pDocument = l;
    self->AlignProps &= 0xc0;
    *(unsigned*)&self->Outline = 0;
    self->FormatCounter = 0x140001;
    self->EndSelection = -1;
    *(uint64_t*)&self->BeginSelection = -1;
    *(void**)&self->ViewRect = nullptr;
    self->ViewRect_Right = nullptr;
    self->RTFlags &= 0xfb;
    self->Flags |= 0x80;
    self->pImageSubstitutor = nullptr;
    *(unsigned long long*)&self->TextHeight = 0;
    resetFormat((char*)self);
    self->TextWidth = 0;
    return (char*)self;
}
