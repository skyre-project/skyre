// static_object.h -- global objects. The original constructs each of them before the game starts, in a small function of its own,
// and registers the function that destroys it when the game ends.
#pragma once
#include "global_names.h"  // global names: without them the vtable below would be an unknown symbol

extern "C" int crt_atexit(void (*function)());                                          // 1415a7930: atexit
extern "C" void BSFixedString_ctor_b0f90(void* string, const void* text) throw(...);    // 140eb0f90
extern "C" void BSTArrayHeapAllocator_ctor(void* allocator) throw(...);                 // 140ce0cb0
extern "C" void BSTArrayBase_ctor(void* base) throw(...);                               // 140ce0970
extern "C" bool BSTArrayBase_InitialReserve(void* base, const void* functor, unsigned capacity, unsigned itemSize) throw(...);  // 140ce09f0
extern "C" const char BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable[];

namespace static_object {

// Most strings: BSFixedString string(text);
__forceinline void String(void* string, const void* text, void (*destroy)()) {
    BSFixedString_ctor_b0f90(string, text);
    crt_atexit(destroy);
}

// The rest: in the original their constructor is part of an inline function that doesn't let an exception out.
__forceinline void ConstructString(void* string, const void* text) noexcept { BSFixedString_ctor_b0f90(string, text); }
__forceinline void StringNoexcept(void* string, const void* text, void (*destroy)()) {
    ConstructString(string, text);
    crt_atexit(destroy);
}

__forceinline void ConstructAllocator(void* allocator) noexcept { BSTArrayHeapAllocator_ctor(allocator); }
__forceinline void ConstructArrayBase(void* base) noexcept { BSTArrayBase_ctor(base); }
// BSTArray<T> array;
__forceinline void Array(void* array, void (*destroy)()) {
    ConstructAllocator(array);
    ConstructArrayBase((char*)array + 0x10);
    crt_atexit(destroy);
}

// BSTArray<T> array(capacity);
struct AllocatorFunctor {
    const void* vftable;
    void* allocator;
};
__forceinline void Reserve(void* array, unsigned capacity, unsigned itemSize) noexcept {
    AllocatorFunctor functor = {BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, array};
    BSTArrayBase_InitialReserve((char*)array + 0x10, &functor, capacity, itemSize);
}
__forceinline void ReservedArray(void* array, unsigned capacity, unsigned itemSize, void (*destroy)()) {
    ConstructAllocator(array);
    ConstructArrayBase((char*)array + 0x10);
    Reserve(array, capacity, itemSize);
    crt_atexit(destroy);
}

}  // namespace static_object
