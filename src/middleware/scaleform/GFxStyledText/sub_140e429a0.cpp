// name: GFxStyledText::InsertString  // src: SCALEFORM_SDK (identical code 1.000, 1 matched callees agree; declared unsigned __int64 GFxStyledText::InsertString(wchar_t const *,unsigned __int64,unsigned __int64,GFxStyledText::NewLinePolicy))
// sub_140e429a0: forwards (a1,a2..a5) to sub_140e429d0 with a1->0x38, a1->0x30 as stack args 6 and 7
#include "skd_ints.h"
#include "types/GFxStyledText.h"
#include "types/BSTask.h"

extern "C" long long GFxStyledText_InsertString_429d0(BSTask* self, unsigned short* text, unsigned long long position, unsigned long long length, int newLinePolicy, void* textFormat, void* paragraphFormat);  // 140e429d0

// fwdwidth fix: retail forwards rdx/r8/r9 untouched (no 32-bit op) into sub_140e429d0 (cmp word [r15],si on rdx), which uses it as a 64-bit pointer -- widened from int.
extern "C" long long sub_140e429a0(GFxStyledText* self /* src: GUESS (high) */, unsigned short* str /* src: GUESS (low) */, u64 param3 /* src: GUESS (low) */, u64 param4 /* src: GUESS (low) */, int param5 /* src: GUESS (low) */) {
    // 0x30 is int32_t in the header; read as a pointer here, so the cast stays
    // sub_140e429d0 is StyledText::InsertString
    return GFxStyledText_InsertString_429d0((BSTask*)self, str, param3, param4, param5, (self->pDefaultTextFormat), self->pDefaultParagraphFormat);
}
