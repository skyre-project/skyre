// name: hkArray::clearAndDeallocate  // src: GUESS (confidence: medium) (zeroes count at +0x20, frees data via allocator vfunc +0x20, sets capacity flag 0x80000000)
// Clears the array at arr: resets count fields, frees data via the global manager vfunc +0x20 when count>=0, sets state to 0x80000000.
#include "havok_array_member.h"

namespace {
struct Holder {
    char unknown00[0x18];                    // 00
    havok::HeapArrayMember<void*> entries;  // 18
};
}

extern "C" void sub_14105c7e0(Holder* self) noexcept { self->entries.~ArrayMember(); }
