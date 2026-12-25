// name: GASSelection::GetEndIndex  // src: GUESS (confidence: high) (the table of Selection's functions gives it the name getEndIndex)
// ActionScript's Selection.getEndIndex(): where the marked part of the text ends.
#include "gfx_focus.h"

extern "C" void sub_140dc3850(const gfx::FunctionCall* call) {
    constexpr size_t kGetEndIndex = 0x61;
    gfx::ReturnIndexInFocusedText<kGetEndIndex>(call);
}
