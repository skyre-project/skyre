// name: GFxTextEditorKit::PreDisplay  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.982, 1 matched callees agree; declared void GFxTextEditorKit::PreDisplay(GFxDisplayContext &,GMatrix2D const &,GRenderer::Cxform const &))
// sub_140e53310: flag-driven record update on object at +0x88/+0x89; tail-calls sub_140e503d0 on change.
#include "types/GFxTextEditorKit.h"
#include "types/GFxTextHighlightDesc.h"
#include "types/BSScaleformMovieLoadRecord.h"

extern "C" void* Scaleform_Render_Text_DocView_CreateHighlighterManager(void* p);  // 140e48c80
extern "C" BSScaleformMovieLoadRecord* Scaleform_Render_Text_Highlighter_GetHighlighterPtr(void* p, int key);  // 140e76f30
extern "C" GFxTextHighlightDesc* GFxTextHighlighter_CreateHighlighter(void* p, void* tmp);  // 140e761c0
extern "C" char GFxTextDocView_InvalidateHighlighter(void* p);  // 140e503d0

namespace {
#pragma pack(push, 1)
struct Tmp {
    unsigned long long q[5];
    int v9;
    unsigned long long v10;
    int v11;
    char v12;
};
#pragma pack(pop)
}

extern "C" char sub_140e53310(GFxTextEditorKit* self /* src: GUESS (high) */) {
    char flagBits = ~*(unsigned char*)(unsigned short*)&self->Flags;  // src: GUESS (medium) flag byte snapshot
    if (!(*(unsigned char*)(unsigned short*)&self->Flags & 1) && (((unsigned char*)self)[0x89] & 1)) {
        void* node = Scaleform_Render_Text_DocView_CreateHighlighterManager(*(void**)&self->pDocView);  // src: GUESS (low) sub-object lookup
        BSScaleformMovieLoadRecord* record;  // src: GUESS (medium) record found or created
        char recordFlag;  // src: GUESS (medium) cached flag from existing record
        BSScaleformMovieLoadRecord* entry = Scaleform_Render_Text_Highlighter_GetHighlighterPtr(node, 0x7ffffffe);  // src: GUESS (medium) existing record lookup result
        if (entry) {
            recordFlag = (entry->movieName != 0);
            record = entry;
        } else {
            Tmp t;  // src: GUESS (medium) template for a new record
            t.v11 = 0;
            t.q[0] = 0;
            t.q[1] = 0;
            t.q[2] = 0;
            t.q[3] = 0;
            t.q[4] = 0;
            t.v9 = 0x7ffffffe;
            t.v10 = 0xFFFFFFFFFF000000ULL;
            t.v12 = 0x18;
            record = (BSScaleformMovieLoadRecord*)GFxTextHighlighter_CreateHighlighter(node, &t);
            recordFlag = 0;
        }
        unsigned long long value = self->CursorPos;  // src: GUESS (medium) value to store
        if (record->movieHandle != value || (flagBits = (*(unsigned char*)(unsigned short*)&self->Flags & 8) != 0, recordFlag != flagBits)) {
            record->movieHandle = value;
            record->movieName = (*(unsigned short*)&self->Flags >> 3) & 1;
            return GFxTextDocView_InvalidateHighlighter(*(void**)&self->pDocView);
        }
    }
    return flagBits;  // src: GUESS (low)
}
