// havok_stack_memory.h -- short-lived blocks from the thread's stack of memory (hkLifoAllocator, hkLocalArray): blocks are freed
// in the reverse order; a block that does not fit goes another way.
// Names src: HAVOK_SDK (hkLifoAllocator)
#pragma once
#include "havok_thread_heap.h"

extern "C" void* hkLifoAllocator_allocateFromNewSlab(void* stack, int bytes);  // 140aa31a0: hkLifoAllocator::allocateFromNewSlab
extern "C" void hkLifoAllocator_slowBlockFree(void* stack, void* block, int bytes);  // 140aa3430: frees a block that is not on top

namespace havok {

struct ThreadStack {            // hkLifoAllocator, the first member of the thread's memory router
    unsigned char unk00[0x10];  // 00
    int slabSize;               // 10
    unsigned int pad14;         // 14
    char* current;              // 18
    char* slabEnd;              // 20
    void* firstNonLifoBlock;    // 28
};
static_assert(offsetof(ThreadStack, firstNonLifoBlock) == 0x28, "ThreadStack layout");

__forceinline ThreadStack* GetThreadStack() { return (ThreadStack*)ThreadRouter(); }

constexpr int RoundUp(int bytes, int alignment) { return (bytes + alignment - 1) & -alignment; }

// `bytes` is a multiple of 128.
__forceinline void* StackAlloc(int bytes) {
    ThreadStack* stack = GetThreadStack();
    char* block = stack->current;
    char* end = block + bytes;
    if (bytes > stack->slabSize || end > stack->slabEnd) return hkLifoAllocator_allocateFromNewSlab(stack, bytes);
    stack->current = end;
    return block;
}

__forceinline void StackFree(void* block, int bytes) {
    ThreadStack* stack = GetThreadStack();
    const int size = RoundUp(bytes, 16);
    if (bytes > stack->slabSize || (char*)block + size != stack->current || stack->firstNonLifoBlock == block)
        hkLifoAllocator_slowBlockFree(stack, block, size);
    else
        stack->current = (char*)block;
}

// An array of `count` elements for the time of a function.
template <class T> struct StackArray {
    int bytes;
    T* items;

    __forceinline explicit StackArray(int count) : bytes(RoundUp(count * (int)sizeof(T), 128)), items((T*)StackAlloc(bytes)) {}
    __forceinline ~StackArray() { StackFree(items, bytes); }
    StackArray(const StackArray&) = delete;
    __forceinline T& operator[](int i) const { return items[i]; }
};

}  // namespace havok
