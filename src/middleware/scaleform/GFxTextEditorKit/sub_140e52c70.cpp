// name: GFxTextEditorKit::OnKillFocus  // src: SCALEFORM_SDK (identical code 1.000, 2 matched callees agree; declared void GFxTextEditorKit::OnKillFocus(void))
// sub_140e52c70: calls sub_140e4ff70/sub_140e4ff10 on self->+0x10 with dwords at +0x84/+0x80, clears bits of word +0x88, returns 0xFB9F
#include "types/GFxTextEditorKit.h"
#include <stddef.h>
#include <stdint.h>

extern "C" void GFxTextDocView_SetSelectionTextColor(void* p, unsigned int v);  // 140e4ff70
extern "C" void GFxTextDocView_SetSelectionBackgroundColor(void* p, unsigned int v);  // 140e4ff10

// fields at +0x80/+0x84/+0x88 are not in the header yet, so raw offsets are kept
extern "C" unsigned int sub_140e52c70(GFxTextEditorKit* self /* src: GUESS (high) */) {
    GFxTextDocView_SetSelectionTextColor(self->pDocView, self->InactiveSelectionTextColor);
    GFxTextDocView_SetSelectionBackgroundColor(self->pDocView, self->InactiveSelectionBkColor);
    self->Flags &= 0xFB9Fu;
    return 0xFB9Fu;
}
