// array_allocator_functor.h -- BSTArray allocator-functor model shared by the bsa27 array helpers (own dir).
#pragma once
extern "C" unsigned BSTArrayBase_AddUninitialized(void*, void*, int, int);  // 140ce0a20: BSTArray insert-slot: returns index or -1
extern "C" void BSTArrayBase_InitialReserve(void*, void*, int, int);  // 140ce09f0: BSTArray reserve
namespace {
// (The invented C++ allocator functors that lived here were removed: retail builds a plain {vtable, array} pair
// -- BSTArrayHeapAllocator 0x1417e16e8, scrap 0x1417efb40, small 0x141835d38. Write that pair locally.)
template <class T> static __forceinline void* AddrOf(const T& t) { return (void*)&t; }
}
