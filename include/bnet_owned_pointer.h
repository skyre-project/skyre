// bnet_owned_pointer.h -- the pointer that owns an object, of Bethesda's online client library. Layout from the code that uses it.
#pragma once

namespace bnet {

// std::unique_ptr with a function as its deleter
struct OwnedPointer {
    void* object;             // 00
    void (*deleter)(void*);   // 08

    __forceinline void Reset() {
        if (deleter)
            deleter(object);
        object = nullptr;
    }

    // The move constructor of `target`, which does not exist yet; this one is empty afterwards.
    __forceinline void MoveTo(OwnedPointer* target) {
        target->object = object;
        target->deleter = deleter;
        object = nullptr;
        deleter = nullptr;
    }

    // Move assignment: swaps the two, then deletes what this one held before.
    __forceinline void TakeFrom(OwnedPointer& other) {
        void (*oldDeleter)(void*) = deleter;
        deleter = other.deleter;
        other.deleter = oldDeleter;
        void* oldObject = object;
        object = other.object;
        other.object = oldObject;
        other.Reset();
    }
};

}  // namespace bnet
