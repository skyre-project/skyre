// name: GDocView::ReplaceTextA  // src: FO4_PDB (order: Scaleform::Render::Text::DocView::ReplaceTextA; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 95, here 94)
// sub_140e4f8e0: clamp-length helper; calls sub_140e44000 then tail-calls sub_140e429a0(self->+0x10, a2, a3, insertCount, 1).
#include "types/GFxTextDocView.h"
#include <stddef.h>
#include <stdint.h>
#include "skd_ints.h"

extern "C" unsigned long long* GFxStyledText_Remove(void*, unsigned long long, unsigned long long);  // 140e44000
extern "C" long long GFxStyledText_InsertString_429a0(void*, void*, unsigned long long, unsigned long long, int);  // 140e429a0

// fwdwidth fix: retail keeps a2 64-bit (mov rsi,rdx ... mov rdx,rsi; jmp sub_140e429a0); the int-typed extern truncated the UTF-16 text pointer.
extern "C" long long sub_140e4f8e0(GFxTextDocView* self /* src: GUESS (medium) */, long long text /* src: GUESS (medium) */, u64 begin /* src: GUESS (low) */, u64 end /* src: GUESS (low) */, u64 insertCount /* src: GUESS (low) */) {
    u64 length = end - begin;  // src: GUESS (medium)
    char* buffer = ((char*)self->pDocument);  // src: GUESS (medium)
    if (end < begin)
        length = 0;
    GFxStyledText_Remove(buffer, begin, length);
    return GFxStyledText_InsertString_429a0(self->pDocument, (unsigned short*)text, begin, insertCount, 1);
}
