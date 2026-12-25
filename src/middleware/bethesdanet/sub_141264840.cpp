// name: std::copy  // src: GUESS (confidence: medium) (bnet_fixed_string_ranges.h: CopyTexts; the vector's assignment, sub_141263a10 and its kin, uses it)
// sub_141264840: copies the texts (bnet::FixedString<40>, 0x48 bytes each) [first, last) over the texts at `to` (FixedString::operator=). Returns the end.
#include "bnet_fixed_string_ranges.h"

namespace {
using Text = bnet::FixedString<40>;
static_assert(sizeof(Text) == 0x48, "FixedString<40> size");
}  // namespace

extern "C" void FixedString_39_Append(Text* self, const char* text, size_t length);  // 141270740: Append

extern "C" Text* sub_141264840(const Text* first /* src: GUESS (high) */, const Text* last /* src: GUESS (high) */, Text* to /* src: GUESS (high) */) {
    return bnet::CopyTexts(first, last, to, FixedString_39_Append);
}
