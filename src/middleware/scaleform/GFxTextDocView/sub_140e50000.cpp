// name: GFxTextDocView::SetText  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.909; declared void GFxTextDocView::SetText(wchar_t const *,unsigned __int64))
#include "types/GFxTextDocView.h"
#include <stddef.h>
#include <stdint.h>

namespace {
// Struct_140e50000_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e50000_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e50000_unk00) == 0x10, "Struct_140e50000_unk00 layout");
}

// Calls sub_140e45e30((*(uint32_t*)(self + 0x10)), arg2, arg3), then tail-calls vtable slot +8 of self with 0x106.
extern "C" void sub_140e45e30(void* inner /* src: GUESS (low) */, long long arg2 /* src: GUESS (low) */, unsigned long long arg3 /* src: GUESS (low) */);

extern "C" long long sub_140e50000(GFxTextDocView* self /* src: GUESS (high) */, long long arg2 /* src: GUESS (low) */, unsigned long long arg3 /* src: GUESS (low) */) {
    // unk10 is the 8-byte pointer-sized field at offset 0x10
    sub_140e45e30(self->pDocument, arg2, arg3);
    // vtable slot 1 (+8) takes an extra int argument, so the raw call form is kept
    return (*(long long (**)(char*, int))((Struct_140e50000_unk00*)self->__vftable)->unk08)((char*)self, 0x106);
}
