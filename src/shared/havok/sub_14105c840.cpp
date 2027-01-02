// name: hkArrayUtil_ClearAndDeallocate  // src: GUESS (confidence: medium) (frees data at +0x18 via allocator vfunc +0x20, masks capacity from +0x24, resets flag to 0x80000000)
// Releases a dynamic buffer via the global allocator (vfunc +0x20) and resets its fields.
#include "havok_array_member.h"

namespace {
struct Holder {
    char unknown00[0x18];                    // 00
    havok::HeapArrayMember<void*> entries;  // 18
};
}

extern "C" void sub_14105c840(Holder* self) noexcept { self->entries.~ArrayMember(); }
