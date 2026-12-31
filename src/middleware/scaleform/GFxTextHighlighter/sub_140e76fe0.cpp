// name: GFxTextHighlighter::GetPosIterator  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.791; declared GFxTextHighlighterPosIterator GFxTextHighlighter::GetPosIterator(unsigned __int64,unsigned __int64)const)
// sub_140e76fe0: init 0x50-byte object (vptr-like a1, a3, a4, -1 sentinels), call sub_140e770e0, return obj
#include "types/Struct_140e75ee0.h"
#include "types/GFxTextHighlighter.h"
// Opaque_140e76fe0_handle: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e76fe0_handle;
// Opaque_140e76fe0_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e76fe0_owner;

namespace {
// Struct_140e76fe0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e76fe0_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    void* unk08;                        // 08
    void* unk10;                        // 10
    long long unk18;                    // 18
    long long unk20;                    // 20
    long long unk28;                    // 28
    long long unk30;                    // 30
    long long unk38;                    // 38
    long long unk40;                    // 40
    long long unk48;                    // 48
    unsigned char unk50;                // 50
    unsigned char _pad_51[0x7];
};
static_assert(sizeof(Struct_140e76fe0_self) == 0x58, "Struct_140e76fe0_self layout");
}
extern "C" void Scaleform_Render_Text_HighlighterPosIterator_InitCurDesc(Struct_140e75ee0* obj);  // 140e770e0

extern "C" void* sub_140e76fe0(GFxTextHighlighter* vtbl /* src: GUESS (medium) */, Struct_140e75ee0* self /* src: GUESS (high) object base is the second argument */, Opaque_140e76fe0_owner* owner /* src: GUESS (low) */, Opaque_140e76fe0_handle* handle /* src: GUESS (low) */) {
    self->unk00 = vtbl;
    *(void**)&self->currentPos = owner;
    *(void**)&self->endPos = handle;
    self->unk20 = 0;
    self->descStartPos = 0;
    self->descLength = 0;
    self->unk40 = 0;
    self->unk18 = -1;
    self->unk28 = -1;
    self->textColor = 0;
    self->highlightFlags = 0;
    Scaleform_Render_Text_HighlighterPosIterator_InitCurDesc(self);  // src: GUESS (low)
    return self;  // src: GUESS (low)
}
