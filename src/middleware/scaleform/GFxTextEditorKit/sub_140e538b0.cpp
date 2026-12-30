// name: GFxTextEditorKit::SetSelection  // src: SCALEFORM_SDK (identical code 1.000, 2 matched callees agree; declared void GFxTextEditorKit::SetSelection(unsigned __int64,unsigned __int64))
// Conditional sub_140e536d0 call on flag byte +0x88, then tail-call sub_140e4fe30 on this->+0x10.
#include "types/GFxTextEditorKit.h"
#include "skd_ints.h"
#include <stdint.h>

extern "C" void GFxTextEditorKit_SetCursorPos(void* self, unsigned long long cursor, bool flag);  // 140e536d0
extern "C" long long GFxTextDocView_SetSelection(void* obj, unsigned long long a2, unsigned long long a3);  // 140e4fe30

// +0x88 is a flag byte not covered by the inferred layout, so it is accessed by offset.
extern "C" long long sub_140e538b0(GFxTextEditorKit* self /* src: GUESS (medium) */, u64 anchor /* src: GUESS (low) */, u64 cursor /* src: GUESS (low) */) {
    if ((self->Flags & 1) == 0 || (self->Flags & 2) != 0)
        GFxTextEditorKit_SetCursorPos(self, cursor, (self->Flags & 2) != 0);
    return GFxTextDocView_SetSelection(*(void**)&self->pDocView, anchor, cursor);
}
