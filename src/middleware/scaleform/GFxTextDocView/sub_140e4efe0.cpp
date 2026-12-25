// name: GFxTextDocView::InsertText  // src: SCALEFORM_SDK (identical code 1.000, 1 matched callees agree; declared unsigned __int64 GFxTextDocView::InsertText(wchar_t const *,unsigned __int64,unsigned __int64))
// sub_140e4efe0: loads a1->+0x10, forwards with a2..a4 and stack arg 1 to sub_140e429a0.
#include "skd_ints.h"
#include "types/GFxTextDocView.h"
#include <stddef.h>
#include <stdint.h>

extern "C" long long GFxStyledText_InsertString_429a0(void* a, unsigned short* b, unsigned long long c, unsigned long long d, int e);  // 140e429a0

// fwdwidth fix: retail forwards rdx/r8/r9 untouched (no 32-bit op) into sub_140e429a0 -> sub_140e429d0 (rdx = UTF-16 text, r8/r9 = u64), which uses it as a 64-bit pointer -- widened from int.
extern "C" long long sub_140e4efe0(GFxTextDocView* self /* src: GUESS (medium) */, unsigned short* text /* src: GUESS (medium) */, u64 data /* src: GUESS (low) */, u64 extra /* src: GUESS (low) */) {
    // +0x10 is read as a raw pointer here; the header's unk10 is typed u64, so the offset access is kept.
    return GFxStyledText_InsertString_429a0(self->pDocument, text, data, extra, 1);
}
