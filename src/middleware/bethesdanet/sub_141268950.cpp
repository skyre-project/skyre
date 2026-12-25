// name: std::vector::_Ucopy  // src: GUESS (confidence: medium) (bnet_fixed_string_ranges.h: CopyTextsGuarded; the vector's assignment calls it)
// sub_141268950: copy-constructs the texts (bnet::FixedString<128>, 0xA0 bytes each) [first, last) into the raw memory at `to`, under the
// guard that would destroy them again if a copy failed. Returns the end.
#include "bnet_fixed_string_ranges.h"

namespace {
using Text = bnet::FixedString<128>;
static_assert(sizeof(Text) == 0xA0, "FixedString<128> size");

// Opaque_141268950_vector: the vector, its allocator; src: SHAPE
struct Opaque_141268950_vector;
}  // namespace

extern "C" void FixedString_Append_71510(Text* self, const char* text, size_t length);  // 141271510: Append
extern "C" void std_Destroy_range_64f50(Text* first, Text* last, Opaque_141268950_vector* allocator);  // 141264f50: _Destroy_range

extern "C" Text* sub_141268950(Opaque_141268950_vector* self /* src: GUESS (high) */, const Text* first /* src: GUESS (high) */, const Text* last /* src: GUESS (high) */,
                               Text* to /* src: GUESS (high) */) {
    return bnet::CopyTextsGuarded(self, first, last, to, FixedString_Append_71510, std_Destroy_range_64f50);
}
