// name: GFxTextDocView::AppendHtml  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.759, 1 matched callees agree; declared void GFxTextDocView::AppendHtml(char const *,unsigned __int64,bool,GArrayDH<GFxStyledText::HTMLImageTagInfo,2,GArrayDefaultPolicy> *))
#include "types/GFxTextDocView.h"
#include <windows.h>
#include <stdint.h>
#include <stddef.h>
#include <stdint.h>

namespace {
// Struct_140e48610_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e48610_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e48610_unk00) == 0x10, "Struct_140e48610_unk00 layout");
}

extern "C" void GFxStyledText_ParseHtml(void* obj, const char* s, unsigned long long n, void* p,
                                        bool flag, char c, long long z1, long long z2, long long z3);

extern "C" long long sub_140e48610(GFxTextDocView* self /* src: GUESS (high) */,
                                   const char* str /* src: GUESS (medium) */,
                                   unsigned long long len /* src: GUESS (medium) */,
                                   char c /* src: GUESS (low) */,
                                   void* p /* src: GUESS (low) */) {
    // len == -1 means the string is NUL-terminated; measure it here.
    if (len == 0xFFFFFFFFFFFFFFFFull) {
        do
            ++len;
        while (str[len]);
    }
    // +0x10 is typed uint64 in the header but holds a pointer here; kept as a raw cast.
    GFxStyledText_ParseHtml(self->pDocument, str, len, p,
                            ((self->Flags) >> 2) & 1, c, 0, 0, 0);
    // Vtable slot 1 is called with an int argument, which doesn't match the header's Run(); kept as raw call.
    return (*(long long (**)(void*, int))((Struct_140e48610_unk00*)self->__vftable)->unk08)(self, 6);
}
