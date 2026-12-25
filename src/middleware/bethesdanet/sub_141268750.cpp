// name: std::vector::_Ucopy  // src: GUESS (confidence: medium) (bnet_fixed_string_ranges.h: CopyTextsGuarded; the vector's assignment calls it)
// sub_141268750: copy-constructs the texts (bnet::FixedString<40>, 0x48 bytes each) [first, last) into the raw memory at `to`, under the
// guard that would destroy them again if a copy failed. Returns the end.
#include "bnet_fixed_string_ranges.h"

namespace {
using Text = bnet::FixedString<40>;
static_assert(sizeof(Text) == 0x48, "FixedString<40> size");

// Opaque_141268750_vector: the vector, its allocator; src: SHAPE
struct Opaque_141268750_vector;
}  // namespace

extern "C" void FixedString_39_Append(Text* self, const char* text, size_t length);  // 141270740: Append
extern "C" void std_Destroy_range_64e70(Text* first, Text* last, Opaque_141268750_vector* allocator);  // 141264e70: _Destroy_range

extern "C" Text* sub_141268750(Opaque_141268750_vector* self /* src: GUESS (high) */, const Text* first /* src: GUESS (high) */, const Text* last /* src: GUESS (high) */,
                               Text* to /* src: GUESS (high) */) {
    return bnet::CopyTextsGuarded(self, first, last, to, FixedString_39_Append, std_Destroy_range_64e70);
}
