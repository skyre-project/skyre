// name: Cleanup_ReleaseOptionalHolder  // src: GUESS (confidence: low) (releases optional holder at +8, zeroes dword at +0x18, runs cleanup callbacks; no callers or named c)
// sub_1403de7f0: optional holder release at a1+8, zero dword at a1+0x18, then cleanup callbacks.
#include "bst_array_member.h"

namespace {
struct Holder {
    char unknown00[0x08];         // 00
    bst_member::Array<> entries;  // 08
};
}

extern "C" void sub_1403de7f0(Holder* self) noexcept { self->entries.~Array(); }
