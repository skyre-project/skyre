// UnitTestMemoryHeap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UnitTestMemoryHeap.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with UnitTestMemoryHeap.cpp.
#include "types/UnitTestMemoryHeap.h"
#include <new>
#include "types/MemoryHeap.h"
struct AbstractHeap;
extern "C" extern "C" AbstractHeap* AbstractHeap_ctor(AbstractHeap*, long long, long long, const char*, unsigned int, unsigned char, unsigned char);  // 140cebe70
extern "C" void IMemoryHeap_dtor_ebe10(void*);
extern "C" void AbstractHeap_InitHeap(void*);
extern "C" extern char vtbl_141a22590[];
extern "C" extern char vtbl_141a22640[];
namespace {
struct HeapBase {
    __forceinline HeapBase(long long a, long long b, long long c, bool d, bool e) { AbstractHeap_ctor((AbstractHeap*)this, a, b, (const char*)c, 0x10000, d, e); }
    __forceinline ~HeapBase() { IMemoryHeap_dtor_ebe10(this); }
};
struct UnitTestHeap : HeapBase {
    __forceinline UnitTestHeap(long long a, long long b, long long c, bool d, bool e) : HeapBase(a, b, c, d, e) {
        char* p = (char*)this;
        *(void**)p = vtbl_141a22590;
        p[0x2a8] = 0;
        AbstractHeap_InitHeap(this);
        *(void**)p = vtbl_141a22640;
    }
    char pad[0x2b0];
};
}

// sub_140ce87c0  name: UnitTestMemoryHeap::UnitTestMemoryHeap  // src: FO4_PDB (UnitTestMemoryHeap::UnitTestMemoryHeap, vtref sim 0.77)
// sub_140ce87c0 -- UnitTestMemoryHeap constructor: runs the shared heap base constructor with a
// 0x10000 granularity (sub_140cebe70), sets the MemoryHeap vtable and clears the flag byte at
// +0x2a8, runs the MemoryHeap member init (sub_140cec170), then installs the UnitTestMemoryHeap
// vtable. Params after `this`: three heap sizing ints and two flag bytes passed to the base ctor.
MemoryHeap* UnitTestMemoryHeap::Construct_140ce87c0(long long heapSizeA /* src: GUESS (low) */, long long heapSizeB /* src: GUESS (low) */, long long heapSizeC /* src: GUESS (low) */, bool allowDecommits /* src: GUESS (low) */, bool supportsSwapping /* src: GUESS (low) */) {
    SKD_FN(140ce87c0);
    MemoryHeap* self /* src: GUESS (high) */ = (MemoryHeap*)this;
    __assume(self);
    new (self) UnitTestHeap(heapSizeA, heapSizeB, heapSizeC, allowDecommits, supportsSwapping);
    return self;
}
