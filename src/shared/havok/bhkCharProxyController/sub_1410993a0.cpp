// name: hkArray_ClearAndDeallocate  // src: GUESS (confidence: medium) (zeroes size at +0x20, frees buffer via allocator vtable slot 4 when owned, resets flags to 0x8000000)
// Clears array count/pointer at this+0x18/0x20/0x24 after freeing the buffer via the global allocator's vtable slot 4.
#include "havok_array_member.h"

namespace {
struct Holder {
    char unknown00[0x18];                    // 00
    havok::HeapArrayMember<void*> entries;  // 18
};
}

extern "C" void sub_1410993a0(Holder* self) noexcept { self->entries.~ArrayMember(); }
