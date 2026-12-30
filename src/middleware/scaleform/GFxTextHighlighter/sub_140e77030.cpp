// name: GFxTextHighlighter::GetRangeIterator  // src: SCALEFORM_SDK (called from a matched function 0.889; declared GFxTextHighlighterRangeIterator GFxTextHighlighter::GetRangeIterator(unsigned __int64,unsigned int)const)
#include "types/Struct_140e75f30.h"
// Opaque_140e77030_source: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e77030_source;
// Opaque_140e77030_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e77030_owner;
extern "C" void Scaleform_Render_Text_HighlighterRangeIterator_InitCurDesc(Struct_140e75f30* self);  // 140e77200

// Fills the state block at self (+0x00..+0x58) and finishes it via sub_140e77200.
// The -1 stores at +0x18 and +0x28 look like "unset" sentinels; the rest are cleared.
extern "C" Struct_140e75f30* sub_140e77030(Opaque_140e77030_owner* owner /* src: GUESS (low) */, Struct_140e75f30* self /* src: GUESS (medium) */, Opaque_140e77030_source* source /* src: GUESS (low) */, int flags /* src: GUESS (low) */) {
    self->ranges = owner;
    self->unk10 = 0;
    *(void**)&self->nextPosition = source;
    self->unk18 = -1;
    self->unk20 = 0;
    self->unk28 = -1;
    self->currentStart = 0;
    self->currentLength = 0;
    self->unk40 = 0;
    self->unk48 = 0;
    self->currentFlags = 0;
    self->flagMask = flags;
    Scaleform_Render_Text_HighlighterRangeIterator_InitCurDesc(self);
    return self;
}
