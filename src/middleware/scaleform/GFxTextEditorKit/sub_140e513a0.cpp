// name: GFxTextEditorKit::ClearWideCursor  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.826; declared void GFxTextEditorKit::ClearWideCursor(void))
#include "types/GFxTextEditorKit.h"
#include "types/BSScaleformMovieLoadRecord.h"

namespace {
// Struct_140e513a0_found: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e513a0_found {
    unsigned char _pad_0[0x8];
    void* length;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x18];
    void* highlighter;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e513a0_found) == 0x30, "Struct_140e513a0_found layout");
}

extern "C" BSScaleformMovieLoadRecord* Scaleform_Render_Text_Highlighter_GetHighlighterPtr(void* p, unsigned int v);  // 140e76f30
extern "C" void* GFxTextDocView_InvalidateHighlighter(void* a, void* b);  // 140e503d0

extern "C" void* sub_140e513a0(GFxTextEditorKit* self /* src: GUESS (medium) */) {
    // clear flag bit 0x100 at +0x88 (not in header yet)
    *(uint16_t*)&self->Flags &= 0xfeff;
    Struct_140e513a0_found* found /* src: GUESS (low) */ = (Struct_140e513a0_found*)*(void**)&self->pDocView;
    void* child /* src: GUESS (low) */ = found->highlighter;
    if (child) {
        found = (Struct_140e513a0_found*)Scaleform_Render_Text_Highlighter_GetHighlighterPtr(child, 0x7ffffffe);  // src: GUESS (low)
        if (found) {
            if (found->length) {
                found->length = 0;
                return GFxTextDocView_InvalidateHighlighter(*(void**)&self->pDocView, found);  // src: GUESS (low)
            }
        }
    }
    return found;  // src: GUESS (low)
}
