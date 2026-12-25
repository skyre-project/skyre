// name: GFxTextCompositionString::ClearHighlighting  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.893; declared void GFxTextCompositionString::ClearHighlighting(void))
// sub_140e512f0: clear flag, call sub_140e48c80, zero per-entry qword pairs over +0xF8 count, clear count
#include "types/GFxTextCompositionString.h"
#include "types/BSScaleformMovieLoadRecord.h"
#include "types/GFxTextEditorKit.h"

extern "C" void* Scaleform_Render_Text_DocView_CreateHighlighterManager(void* p);  // 140e48c80: GetOrCreateLoadedObject
extern "C" BSScaleformMovieLoadRecord* sub_140e76f30(void* p, unsigned int v);  // FindSortedRecordByKey
extern "C" void sub_140e503d0(void* p);

extern "C" unsigned long long sub_140e512f0(GFxTextCompositionString* self /* src: GUESS (high) */) {
    // byte-wide flag accesses at 0x78 / 0xF8 are kept as char stores to match the emitted code
    GFxTextEditorKit* owner = (self->pEditorKit);  // src: GUESS (low)
    self->HasHighlightingFlag = 0;
    unsigned long long result = (unsigned long long)Scaleform_Render_Text_DocView_CreateHighlighterManager(*(void**)&owner->pDocView);
    unsigned long long entryBase = result;  // src: GUESS (low)
    unsigned long long i = 0;  // src: GUESS (medium)
    if (self->HighlightIdsUsed) {
        unsigned int* keys = (unsigned int*)&self->unkD0;  // src: GUESS (low)
        do {
            BSScaleformMovieLoadRecord* entry = sub_140e76f30((void*)entryBase, *keys);  // src: GUESS (medium)
            entry->movieHandle = 0;
            entry->movieName = 0;
            sub_140e503d0(*(void**)&self->pEditorKit->pDocView);
            result = (unsigned char)self->HighlightIdsUsed;
            ++keys;
            ++i;
        } while (i < result);
        self->HighlightIdsUsed = 0;
    } else {
        self->HighlightIdsUsed = 0;
    }
    return result;
}
