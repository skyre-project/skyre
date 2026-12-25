// name: std::copy  // src: GUESS (confidence: medium) (bnet_fixed_string_ranges.h: CopyTexts; the vector's assignment, sub_141263a10 and its kin, uses it)
// sub_141264a20: copies the texts (bnet::FixedString<128>, 0xA0 bytes each) [first, last) over the texts at `to` (FixedString::operator=). Returns the end.
#include "bnet_fixed_string_ranges.h"

namespace {
using Text = bnet::FixedString<128>;
static_assert(sizeof(Text) == 0xA0, "FixedString<128> size");
}  // namespace

extern "C" void FixedString_Append_71510(Text* self, const char* text, size_t length);  // 141271510: Append

extern "C" Text* sub_141264a20(const Text* first /* src: GUESS (high) */, const Text* last /* src: GUESS (high) */, Text* to /* src: GUESS (high) */) {
    return bnet::CopyTexts(first, last, to, FixedString_Append_71510);
}
