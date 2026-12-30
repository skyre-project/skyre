// name: Initialize  // src: GUESS (confidence: medium) (clears per-object state, loops over index table, rebuilds helper chain from params and key, then tai)
// sub_140e53920: reset per-object state, run table loop, rebuild helper chain, tail-call sub_140e53400.
#include "types/BSScaleformLoadedMovieRecord.h"
#include "types/Struct_140d90240.h"
#include "types/BSScaleformMovieLoadRecord.h"
#include "skd_ints.h"
struct BSScaleformMovieLoadRecord;
struct GFxTextAllocator;
struct GFxTextFormat;
struct GFxTextParagraph;

namespace {
// Struct_140e53920_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e53920_self {
    unsigned char _pad_0[0xD0];
    unsigned int highlighterIds;  // D0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e53920_self) == 0xD4, "Struct_140e53920_self layout");
}

namespace {
// Struct_140e53920_unk18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e53920_unk18 {
    unsigned char _pad_0[0x10];
    void* docView;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e53920_unk18) == 0x18, "Struct_140e53920_unk18 layout");
}

namespace {
// Struct_140e53920_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e53920_owner {
    unsigned char _pad_0[0x10];
    void* docView;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e53920_owner) == 0x18, "Struct_140e53920_owner layout");
}
extern "C" char* Scaleform_Render_Text_DocView_CreateHighlighterManager(void* p);  // 140e48c80
extern "C" BSScaleformMovieLoadRecord* Scaleform_Render_Text_Highlighter_GetHighlighterPtr(void* p, int idx);  // 140e76f30
extern "C" void GFxTextDocView_InvalidateHighlighter(void* p);  // 140e503d0
extern "C" void GParagraph_Clear(void* p);  // 140e3ce20
extern "C" void GFxTextParagraph_SetText(GFxTextParagraph* self, GFxTextAllocator* p2, void* src, unsigned long long srcLen);  // 140e45e90
extern "C" void TextContainer_SetFormatForRange(void* self, void* allocator, const void* format, unsigned long long start, unsigned long long end);  // 140e46150
extern "C" void GFxTextParagraph_AppendTermNull(void* self, void* pallocator, GFxTextFormat* pdefTextFmt);  // 140e3ca90
extern "C" void GFxTextCompositionString_Reformat(void* self);  // 140e53400

extern "C" void sub_140e53920(Struct_140d90240* self /* src: GUESS (high) */, unsigned short* params /* src: GUESS (low) */, unsigned long long key /* src: GUESS (low) */) {
    // Byte-width writes to self+0x78 and self[0xf8] are kept as-is; they are not header-typed fields.
    Struct_140e53920_owner* owner = (Struct_140e53920_owner*)self->unk18;  // src: GUESS (low)
    self->unk78 = 0;
    // GetOrCreateLoadedObject result, used as the lookup table for the index loop
    BSScaleformLoadedMovieRecord* loadedObject = (BSScaleformLoadedMovieRecord*)Scaleform_Render_Text_DocView_CreateHighlighterManager(owner->docView);  // src: GUESS (medium)
    u64 i = 0;
    if (self->highlighterCount) {
        unsigned int* indexPtr = &((Struct_140e53920_self*)self)->highlighterIds;  // src: GUESS (medium) per-entry index array
        do {
            // Look up each indexed record and zero its two qwords
            BSScaleformMovieLoadRecord* record = Scaleform_Render_Text_Highlighter_GetHighlighterPtr(loadedObject, *indexPtr);  // src: GUESS (low)
            record->movieHandle = 0;
            record->movieName = 0;
            GFxTextDocView_InvalidateHighlighter(((Struct_140e53920_unk18*)self->unk18)->docView);
            ++indexPtr;
            ++i;
        } while (i < (unsigned char)self->highlighterCount);
    }
    self->highlighterCount = 0;
    GParagraph_Clear(&self->paragraph);
    GFxTextParagraph_SetText((GFxTextParagraph*)&self->paragraph, (GFxTextAllocator*)self->textAllocator, params, key);
    TextContainer_SetFormatForRange(&self->paragraph, (void*)self->textAllocator, (const void*)(self->unk10), 0, (self->unk30));
    GFxTextParagraph_AppendTermNull(&self->paragraph, (void*)self->textAllocator, (GFxTextFormat*)self->unk10);
    GFxTextCompositionString_Reformat(self);
}
