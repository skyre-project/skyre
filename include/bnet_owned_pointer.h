// bnet::OwnedPointer: an object with the function that deletes it; the destructor calls that function.
#pragma once

namespace bnet {
struct OwnedPointer {
    void* object;             // 00  src: GUESS (high)
    void (*deleter)(void*);   // 08  src: GUESS (high)

    // Move assignment to a pointer that owns nothing yet.
    __forceinline void TakeFrom(OwnedPointer& other) {
        object = other.object;
        deleter = other.deleter;
        other.object = nullptr;
        other.deleter = nullptr;
    }
    __forceinline ~OwnedPointer() {
        if (deleter)
            deleter(object);
        object = nullptr;
    }
};
static_assert(sizeof(OwnedPointer) == 0x10, "OwnedPointer layout");
}  // namespace bnet
