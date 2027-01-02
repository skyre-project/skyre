// name: BSString::Append_FromString_14156e100  // src: GUESS (confidence: medium) (BSString::Append with the text of another string; returns this)
// sub_14156e100: calls sub_14156ca50(a1, *a2) and returns a1.
#include "types/NiString.h"

namespace {
// Struct_14156e100_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14156e100_src {
    void* text;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14156e100_src) == 0x8, "Struct_14156e100_src layout");
}

extern "C" void NiString_Concatenate_6ca50(void* self, void* src);  // 14156ca50

extern "C" void* sub_14156e100(NiString* self /* src: GUESS (low) */, Struct_14156e100_src* src /* src: GUESS (low) */) {
    NiString_Concatenate_6ca50(self, src->text);  // src: GUESS (low)
    return self;  // src: GUESS (low)
}
