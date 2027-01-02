// name: ReleaseHandleSlot  // src: GUESS (confidence: low) (conditionally releases the pointer at self+8, zeroes the dword at self+0x18, then calls two cleanup )
// sub_140860b40: if *(a1+8) then release it via sub_140ce0ed0 and zero dword at a1+0x18; pick holder; call sub_140ce0ca0(holder); return sub_140ce0f30(a1+8).
#include "bst_array_member.h"

namespace {
struct Holder {
    char unknown00[0x08];         // 00
    bst_member::Array<> entries;  // 08
};
}

extern "C" void sub_140860b40(Holder* self) noexcept { self->entries.~Array(); }
