// name: BSTArray_CtorWithCapacity  // src: GUESS (confidence: medium) (constructs two array bases, then reserves n entries of 8-byte elements via heap-allocator functor)
// sub_140bead90 -- BSTArray<8-byte element> constructor with initial capacity: construct the two
// array bases, then reserve `capacity` entries through sub_140ce09f0 with the heap allocator functor.
#include "types/_nested.h"
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];
extern "C" char* BSTArrayHeapAllocator_ctor(void*);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void*, void*, unsigned int, unsigned int);  // 140ce09f0
namespace {
struct Functor {
    void* vtbl;
    void* arr;
    __forceinline Functor(void* a) : vtbl(vtbl_1417e16e8), arr(a) {}
    __forceinline ~Functor() { vtbl = vtbl_1417e1408; }
};
}
extern "C" long long sub_140bead90(clib::BSTArray<void>* self, unsigned capacity /* src: GUESS (medium) */) {
    try {
        BSTArrayHeapAllocator_ctor(self);
    } catch (...) { throw; }
    try {
        BSTArrayBase_ctor(&self->size);
    } catch (...) { throw; }
    Functor allocator((void*)self);  // src: GUESS (medium)
    try {
        BSTArrayBase_InitialReserve(&self->size, &allocator, capacity, 8);
    } catch (...) { throw; }
    return (long long)self;
}
