// name: BSNetGuard::EnterOnce  // src: GUESS (confidence: low) (the owning class is unknown; the code sets a busy byte and calls virtual slot 4 once)
// sub_141470830: takes a pointer to a subobject 0x120 bytes into its owner, atomically sets the byte at +0x11 to 1, and
// returns the old value. If the byte was clear, it tail-calls virtual slot 4 of the owner with the owner as the argument.

#include <cstddef>
#include <cstdint>
#include <intrin.h>

namespace {
// Struct_141470830_owner: the object the call is made on; src: SHAPE (only the vtable and the guard byte are used)
struct Struct_141470830_owner {
    void** vtbl;  // 00
    unsigned char _pad_08[0x9];
    char guard;  // 11  set to 1 atomically on entry
    unsigned char _pad_12[0x6];
};
static_assert(sizeof(Struct_141470830_owner) == 0x18, "Struct_141470830_owner layout");
static_assert(offsetof(Struct_141470830_owner, guard) == 0x11, "guard offset");

// Offset of the subobject that the function receives inside its owner; src: GUESS (confidence: high) (the caller passes owner + 0x120)
const std::uintptr_t kSubobjectOffset = 0x120;
}

extern "C" char sub_141470830(void* subobject /* src: GUESS (high) */) {
    Struct_141470830_owner* owner = reinterpret_cast<Struct_141470830_owner*>(
        reinterpret_cast<char*>(subobject) - kSubobjectOffset);
    const char previous = _InterlockedExchange8(&owner->guard, 1);
    if (!previous)
        return reinterpret_cast<char (*)(Struct_141470830_owner*)>(owner->vtbl[4])(owner);
    return previous;
}
