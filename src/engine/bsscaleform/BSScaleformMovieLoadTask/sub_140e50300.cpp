// name: GFxTextDocView::SetWordWrap  // src: GUESS (confidence: high) (sets the wrap flag and reformat bit; wordWrap property setter calls it, else ClearWordWrap)
// Sets flag bits at +0x1C6 (0x8) and +0x1C8 (0x2) on the target object if +0x1C6 bit 0x8 is clear.
#include "types/GFxTextDocView.h"
extern "C" unsigned char sub_140e50300(GFxTextDocView* target /* src: GUESS (medium) */) {
    unsigned char flags = target->Flags;  // src: GUESS (medium)
    if ((flags & 8) == 0) {
        flags |= 8;
        target->RTFlags |= 2;
        target->Flags = flags;
    }
    return flags;  // src: GUESS (low)
}
