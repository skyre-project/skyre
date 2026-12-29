// name: GFxStyledText::GetLastParagraph  // src: GUESS (confidence: high) (returns last element of the paragraph array; ParseHtml asks for its length before appending text)
// Returns the last pointer element from the array at +0x18 (size at +0x20), or 0 if empty/out of range.
#include "types/Struct_140e38050.h"
#include <stdint.h>

extern "C" int64_t sub_140e407a0(Struct_140e38050* self /* src: GUESS (high) */) {
    int64_t count = (int64_t)((self->unk20));  // src: GUESS (medium)
    int64_t idx = count - 1;  // src: GUESS (medium)
    if (idx < 0 || idx >= (int32_t)count)
        return 0;
    return ((int64_t*)self->unk18)[idx];
}
