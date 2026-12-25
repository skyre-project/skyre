// name: GFxTextDocView::AppendHtml  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.909; declared void GFxTextDocView::AppendHtml(wchar_t const *,unsigned __int64,bool,GArrayDH<GFxStyledText::HTMLImageTagInfo,2,GArrayDefaultPolicy> *))
// sub_140e48680: resolve length if -1, call sub_140e43bd0 with flag bit2 of +0x1c6, then vtable[1](this, 6).
#include "types/GFxTextDocView.h"
#include <stddef.h>
#include <stdint.h>

namespace {
// Struct_140e48680_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e48680_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e48680_unk00) == 0x10, "Struct_140e48680_unk00 layout");
}

extern "C" unsigned long long crt_wcslen(void* p);  // 140cfc570
extern "C" void GStyledText_ParseHtml(void* a, unsigned short* b, unsigned long long c, long long* d, bool e, char f,
                                      unsigned long long g, unsigned long long h, unsigned long long i);

extern "C" long long sub_140e48680(GFxTextDocView* self /* src: GUESS (high) */,
                                   unsigned short* str /* src: GUESS (medium) */,
                                   unsigned long long length /* src: GUESS (medium) */,
                                   char flag /* src: GUESS (low) */,
                                   long long* outParam /* src: GUESS (low) */) {
    // 0xFFFFFFFFFFFFFFFF means "length unknown": measure the string first
    if (length == 0xFFFFFFFFFFFFFFFFULL)
        length = crt_wcslen(str);
    // bit 2 of +0x1C6 is not covered by the header layout, so it is read by offset
    GStyledText_ParseHtml(self->pDocument, str, length, outParam,
                          (self->Flags >> 2) & 1, flag, 0ULL, 0ULL, 0ULL);
    // vtable slot 1 takes an extra int argument that the header's Run() slot does not declare
    return (*(long long (**)(void*, int))((Struct_140e48680_unk00*)self->__vftable)->unk08)(self, 6);
}
