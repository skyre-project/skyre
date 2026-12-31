// name: Optional::Reset  // src: GUESS (confidence: medium) (empties a small vector and clears the flag behind it)
// Destroys the small vector inside, if there is one.
#include "bnet_support.h"

namespace {

struct OptionalVector {
    bnet::SmallVector<char, 0x180> value;  // 000
    bool hasValue;                         // 1a0
};
static_assert(offsetof(OptionalVector, hasValue) == 0x1a0, "flag behind the vector");

}  // namespace

extern "C" void sub_1412c86b0(OptionalVector* optional) noexcept {
    if (!optional->hasValue)
        return;
    if (!optional->value.IsInline())
        optional->value.last = optional->value.first;
    optional->value.size = 0;
    optional->value.FreeBlock();
    optional->hasValue = false;
}
