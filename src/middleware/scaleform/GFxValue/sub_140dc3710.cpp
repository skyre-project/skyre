// name: GASSelection::GetBeginIndex  // src: GUESS (confidence: high) (the table of Selection's functions gives it the name getBeginIndex)
// ActionScript's Selection.getBeginIndex(): where the marked part of the text begins.
#include "gfx_focus.h"

extern "C" void sub_140dc3710(const gfx::FunctionCall* call) {
    constexpr size_t kGetBeginIndex = 0x60;
    gfx::ReturnIndexInFocusedText<kGetBeginIndex>(call);
}
