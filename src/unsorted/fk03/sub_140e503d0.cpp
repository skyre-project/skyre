// name: GFxTextDocView::InvalidateHighlighter  // src: GUESS (confidence: medium) (clears the valid flags of the document view's highlighter after each change to a highlight)
// sub_140e503d0: clear word at [*(this+0x28) + 0x30] if sub-object exists
#include "types/Struct_140e503d0.h"
#include "types/BSScaleformLoadedMovieRecord.h"
#include <stdint.h>

extern "C" void sub_140e503d0(Struct_140e503d0* self) {
    BSScaleformLoadedMovieRecord* sub = self->highlight;
    if (sub)
        sub->flags = 0;
}
