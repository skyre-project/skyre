// name: std::copy  // src: GUESS (confidence: medium) (bnet_fixed_string_ranges.h: CopyTexts; the vector's assignment, sub_141263a10 and its kin, uses it)
// sub_1412648f0: copies the texts (bnet::FixedString<64>, 0x60 bytes each) [first, last) over the texts at `to` (FixedString::operator=). Returns the end.
#include "bnet_fixed_string_ranges.h"

namespace {
using Text = bnet::FixedString<64>;
static_assert(sizeof(Text) == 0x60, "FixedString<64> size");
}  // namespace

extern "C" void FixedString_Append_70a00(Text* self, const char* text, size_t length);  // 141270a00: Append

extern "C" Text* sub_1412648f0(const Text* first /* src: GUESS (high) */, const Text* last /* src: GUESS (high) */, Text* to /* src: GUESS (high) */) {
    return bnet::CopyTexts(first, last, to, FixedString_Append_70a00);
}
