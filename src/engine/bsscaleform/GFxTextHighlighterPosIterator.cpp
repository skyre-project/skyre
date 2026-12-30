// GFxTextHighlighterPosIterator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GFxTextHighlighterPosIterator.h
#include "types/GFxTextHighlighterPosIterator.h"
#include "types/Struct_140e75ee0.h"
#include <windows.h>
#include <stdint.h>
namespace {
}
// Opaque_140e75ee0_ptr0: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e75ee0_ptr0;
// Opaque_140e75ee0_ptr2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e75ee0_ptr2;
extern "C" void Scaleform_Render_Text_HighlighterPosIterator_InitCurDesc(void* self);

// sub_140e75ee0  name: GFxTextHighlighterPosIterator::GFxTextHighlighterPosIterator  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.805; declared GFxTextHighlighterPosIterator::GFxTextHighlighterPosIterator(GFxTextHighlighter const *,unsigned __int64,unsigned __int64))
// sub_140e75ee0: initialise record at a1 from (a2,a3,a4), clear fields, call sub_140e770e0(this), return this. (src: GUESS (low))
void* GFxTextHighlighterPosIterator::Construct_140e75ee0(void* ptr0__p, void* ptr1 /* src: GUESS (low) */, void* ptr2__p) {
    SKD_FN(140e75ee0);
    GFxTextHighlighterPosIterator* record /* src: GUESS (low) */ = this;
    Opaque_140e75ee0_ptr0* ptr0 /* src: GUESS (low) */ = (Opaque_140e75ee0_ptr0*)ptr0__p;
    Opaque_140e75ee0_ptr2* ptr2 /* src: GUESS (low) */ = (Opaque_140e75ee0_ptr2*)ptr2__p;
    Struct_140e75ee0* const self_ = (Struct_140e75ee0*)record;
    GFxTextHighlighterPosIterator* base = record;  // src: GUESS (low) base pointer for field offsets
    base->pManager = ptr0;
    *(void**)&self_->currentPos = ptr1;
    *(void**)&self_->endPos = ptr2;
    // clear the zeroed fields, set the -1 sentinels at +0x18 and +0x28
    self_->unk20 = 0;
    self_->descStartPos = 0;
    self_->descLength = 0;
    self_->unk40 = 0;
    self_->unk18 = -1;
    self_->unk28 = -1;
    self_->textColor = 0;
    self_->highlightFlags = 0;
    Scaleform_Render_Text_HighlighterPosIterator_InitCurDesc(self_);  // src: GUESS (low) finishes setup on the record
    return record;  // src: GUESS (low) returns the initialised record
}
