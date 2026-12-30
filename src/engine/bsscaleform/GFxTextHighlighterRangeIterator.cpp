// GFxTextHighlighterRangeIterator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GFxTextHighlighterRangeIterator.h
#include "types/GFxTextHighlighterRangeIterator.h"
#include "types/Struct_140e75f30.h"
#include "skd_ints.h"
extern "C" unsigned long long Scaleform_Render_Text_HighlighterRangeIterator_InitCurDesc(void* self);

// sub_140e75f30  name: GFxTextHighlighterRangeIterator::GFxTextHighlighterRangeIterator  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.907; declared GFxTextHighlighterRangeIterator::GFxTextHighlighterRangeIterator(GFxTextHighlighter const *,unsigned __int64,unsigned int))
// sub_140e75f30: init object fields (ptr at +0, ptr at +8, sentinels at +0x18/+0x28, zeroed fields, byte at +0x50, dword at +0x58), call sub_140e77200(this), return this.
Struct_140e75f30* GFxTextHighlighterRangeIterator::Construct_140e75f30(long long vtblPtr /* src: GUESS (low) */, s64 owner /* src: GUESS (low) */, int flags /* src: GUESS (low) */) {
    SKD_FN(140e75f30);
    Struct_140e75f30* self /* src: GUESS (high) */ = (Struct_140e75f30*)this;
    *(long long*)&self->ranges = vtblPtr;
    self->unk10 = 0;
    self->nextPosition = owner;
    // sentinel -1 marks "unset" slots
    self->unk18 = 0xFFFFFFFFFFFFFFFFull;
    self->unk20 = 0;
    self->unk28 = 0xFFFFFFFFFFFFFFFFull;
    self->currentStart = 0;
    self->currentLength = 0;
    self->unk40 = 0;
    self->unk48 = 0;
    self->currentFlags = 0;
    self->flagMask = flags;
    Scaleform_Render_Text_HighlighterRangeIterator_InitCurDesc(self);
    return self;
}
