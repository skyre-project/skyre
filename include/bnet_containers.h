// bnet_containers.h -- the small pieces of Bethesda's online client library (BNet) that retail inlined into hundreds of
// functions: its allocator, its vector and its pointer that owns an object. Layouts from the code that uses them.
#pragma once
#include <stddef.h>

// The allocator the game hands to the library: both functions or neither are set.
extern "C" void* (*DAT_143356368)(size_t bytes);
extern "C" void (*DAT_143356370)(void* block);

namespace bnet {

__forceinline void Free(void* block) {
    if (DAT_143356368 && DAT_143356370)
        DAT_143356370(block);
}

// The allocator's own function, which the containers call.
__forceinline void Deallocate(void* block) noexcept { Free(block); }

// std::vector with the allocator above
template <class T> struct Vector {
    T* first;       // 00
    T* last;        // 08
    T* endOfBlock;  // 10

    // Frees the block; the elements are gone already, or need no destructor.
    __forceinline void FreeBlock() {
        if (first) {
            Free(first);
            first = nullptr;
            last = nullptr;
            endOfBlock = nullptr;
        }
    }
    // The same for a vector that is known to have a block.
    __forceinline void ReleaseBlock() {
        Deallocate(first);
        first = nullptr;
        last = nullptr;
        endOfBlock = nullptr;
    }

    // ~vector, with the destructor of one element as a function
    template <class DestroyElement> __forceinline void Destroy(DestroyElement destroyElement) {
        if (!first)
            return;
        for (T* element = first; element != last; ++element)
            destroyElement(element);
        ReleaseBlock();
    }
};
static_assert(sizeof(Vector<void*>) == 0x18, "bnet vector layout");

// The same vector as a member of the library's classes: it starts empty and gives its block back at the end.
struct Uninitialized {};  // chooses the constructors that leave the object to a construct function of the library

template <class T> struct HeapVector : Vector<T> {
    __forceinline HeapVector() {
        this->first = nullptr;
        this->last = nullptr;
        this->endOfBlock = nullptr;
    }
    explicit __forceinline HeapVector(Uninitialized) {}
    HeapVector(const HeapVector&) = delete;
    __forceinline ~HeapVector() { this->FreeBlock(); }

    __forceinline T*& First() noexcept { return this->first; }
    __forceinline T* const& First() const noexcept { return this->first; }
    __forceinline T*& Last() noexcept { return this->last; }
    __forceinline size_t Capacity() const noexcept { return this->endOfBlock - this->first; }
    __forceinline void Clear() noexcept { Last() = First(); }
    // Move assignment: the other's block changes its owner.
    __forceinline void TakeFrom(HeapVector& other) {
        if (this == &other)
            return;
        this->FreeBlock();
        this->first = other.first;
        this->last = other.last;
        this->endOfBlock = other.endOfBlock;
        other.first = nullptr;
        other.last = nullptr;
        other.endOfBlock = nullptr;
    }
};

// A byte buffer with a read position behind it; closing it empties the buffer and gives the block back.
struct Buffer {
    Vector<char> bytes;   // 00
    size_t position;      // 18

    __forceinline void Close() {
        if (bytes.last != bytes.first)
            bytes.last = bytes.first;
        position = 0;
        bytes.FreeBlock();
    }
};
static_assert(sizeof(Buffer) == 0x20, "bnet buffer layout");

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
static_assert(sizeof(OwnedPointer) == 0x10, "bnet owned pointer layout");

}  // namespace bnet
