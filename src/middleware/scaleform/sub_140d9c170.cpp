// name: GFxTextClipboard::SetPlainText  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.912, 1 matched callees agree; declared void GFxTextClipboard::SetPlainText(wchar_t const *,unsigned __int64))
// sub_140d9c170: call sub_140e2e800(this+0x18), then tail-dispatch vtbl[1](this, this[3] ? this[3] : &DAT_141a273a8, this[4]).
#include "types/GFxTextClipboard.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d9c170_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d9c170_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d9c170_unk00) == 0x10, "Struct_140d9c170_unk00 layout");
}

extern "C" void GFxWStringBuffer_SetString_2e800(void* p, const void*, unsigned long long);  // 140e2e800
extern "C" char DAT_141a273a8[];

extern "C" long long sub_140d9c170(GFxTextClipboard* self, const void* ptext, unsigned long long length) {
    GFxWStringBuffer_SetString_2e800((void**)&self->PlainText, ptext, length);
    char* unk18 = str_Empty_15;
    if (*(void**)&self->PlainText)
        unk18 = (char*)*(void**)&self->PlainText;
    return (*(long long (**)(void*, void*, void*))((*(Struct_140d9c170_unk00**)self))->unk08)(self, unk18, (void*)self->PlainText_Length);
}
