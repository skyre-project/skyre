// bnet::ScopedPointer: an object with the function that deletes it; the destructor calls that function.
#pragma once

namespace bnet {
struct ScopedPointer {
    void* object;             // 00  src: GUESS (high)
    void (*deleter)(void*);   // 08  src: GUESS (high)

    // Move assignment to a pointer that owns nothing yet.
    __forceinline void TakeFrom(ScopedPointer& other) {
        object = other.object;
        deleter = other.deleter;
        other.object = nullptr;
        other.deleter = nullptr;
    }
    __forceinline ~ScopedPointer() {
        if (deleter)
            deleter(object);
        object = nullptr;
    }
};
static_assert(sizeof(ScopedPointer) == 0x10, "ScopedPointer layout");
}  // namespace bnet
