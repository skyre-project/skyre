// name: GFxTextCompositionString::HighlightText  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.764, 2 matched callees agree; declared void GFxTextCompositionString::HighlightText(unsigned __int64,unsigned __int64,GFxTextIMEStyle::Category))
// Fills a queued record from slot a4 of a1, then issues paired sub_140e53520 calls when a3 != 0.
#include "types/GFxTextEditorKit.h"
#include "types/GFxTextCompositionString.h"
#include "types/BSScaleformMovieLoadRecord.h"

namespace {
// Struct_140d90240_unk18: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140d90240_unk18 {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
    unsigned char _pad_18[0x71];
    unsigned char unk89;  // 89
};
}

namespace {
// Struct_140d8f7e0_unk28_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d8f7e0_unk28_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_140e52130_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e52130_src {
    unsigned char _pad_0[0x7C];
    unsigned int requestIndex;                 // 7C  src: GUESS (medium)
    unsigned int flags;                 // 80  src: GUESS (medium)
    unsigned int readCount;                 // 84  src: GUESS (medium)
    unsigned char isCached;                // 88  src: GUESS (medium)
    unsigned char _pad_89[0x7];
};
static_assert(sizeof(Struct_140e52130_src) == 0x90, "Struct_140e52130_src layout");
}

namespace {
// Struct_140e52130_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e52130_self {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
    unsigned char _pad_20[0x40];
    void* unk60;  // 60
    unsigned char _pad_68[0x10];
    char unk78;  // 78
    unsigned char _pad_79[0x7F];
    char unkF8;  // F8
    unsigned char _pad_F9[0x7];
};
static_assert(sizeof(Struct_140e52130_self) == 0x100, "Struct_140e52130_self layout");
}
extern "C" void* Scaleform_Render_Text_DocView_CreateHighlighterManager(void*);  // 140e48c80
extern "C" BSScaleformMovieLoadRecord* Scaleform_Render_Text_Highlighter_GetHighlighterPtr(void*, unsigned int);  // 140e76f30
extern "C" void GFxTextDocView_InvalidateHighlighter(void*);  // 140e503d0
extern "C" void GFxTextEditorKit_ScrollToPosition(void*, unsigned long long, int, bool);  // 140e53520

extern "C" void sub_140e52130(GFxTextCompositionString* self, unsigned long long baseOffset /* src: GUESS (low) */, unsigned long long size /* src: GUESS (low) */, int slot /* src: GUESS (medium) */) {
    self->HasHighlightingFlag = 1;
    if ((unsigned char)self->HighlightIdsUsed < 0xa) {
        void* loader = Scaleform_Render_Text_DocView_CreateHighlighterManager(*(void**)&((GFxTextEditorKit*)((void*)self->pEditorKit))->pDocView);  // src: GUESS (medium)
        unsigned char idx = self->HighlightIdsUsed;  // src: GUESS (medium)
        unsigned int queueId = ((unsigned int*)(&self->unkD0))[idx];  // src: GUESS (low)
        self->HighlightIdsUsed = idx + 1;
        BSScaleformMovieLoadRecord* record = Scaleform_Render_Text_Highlighter_GetHighlighterPtr(loader, queueId);  // src: GUESS (medium)
        record->movieHandle = (unsigned long long)((self->String_StartIndex));
        Struct_140e52130_src* src = (Struct_140e52130_src*)&((Struct_140d8f7e0_unk28_el*)self)[(long long)slot];  // src: GUESS (low)
        record->loadState = baseOffset;
        record->movieName = size;
        record->requestIndex = src->requestIndex;
        record->flags = src->flags;
        record->readCount = src->readCount;
        record->isCached = src->isCached;
        GFxTextDocView_InvalidateHighlighter(*(void**)&((GFxTextEditorKit*)((void*)self->pEditorKit))->pDocView);
        if (size) {
            GFxTextEditorKit_ScrollToPosition(((void*)self->pEditorKit),
                                              (unsigned long long)((self->String_StartIndex)) + baseOffset + size,
                                              0,
                                              (((Struct_140d90240_unk18*)(void*)self->pEditorKit)->unk89 & 1) != 0);
            GFxTextEditorKit_ScrollToPosition(((void*)self->pEditorKit),
                                              (unsigned long long)((self->String_StartIndex)) + baseOffset,
                                              0,
                                              (((Struct_140d90240_unk18*)(void*)self->pEditorKit)->unk89 & 1) != 0);
        }
    }
}
