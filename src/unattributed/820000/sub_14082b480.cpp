// name: BSTArray_NiPointer::~BSTArray  // src: GUESS (confidence: medium) (loops over 16-byte elements releasing NiPointer refcounts, frees buffer, zeros count, then runs memb)
// sub_14082b480 -- BSTArray<NiPointer<T>> destructor: release each element (stride 16 bytes, ptr in first qword),
// free the buffer, zero the size, then run the count/allocator member destructors.
#include <intrin.h>
#include "ref_release.h"
extern "C" void BSTArrayHeapAllocator_Deallocate(void* a);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* a);  // 140ce0f30

namespace {
struct AllocBase {
    __forceinline ~AllocBase() { BSTArrayHeapAllocator_dtor(this); }
};
struct CountM {
    unsigned int n;
    __forceinline ~CountM() { BSTArrayBase_dtor_e0ca0(this); }
};
struct Arr : AllocBase {
    long long* data;
    long long pad;
    CountM cnt;
    __forceinline ~Arr() {
        long long* cursor = data;  // src: GUESS (medium) walks the element array
        if (cursor != 0) {
            if (cnt.n != 0) {
                unsigned long long remaining = cnt.n;  // src: GUESS (medium) elements left to release
                do {
                    long long* elem = (long long*)*cursor;  // src: GUESS (medium) NiPointer target
                    if (elem != 0) {
                        // drop one reference; destroy the object when it was the last one
                        refs::Release((NiRefObject*)elem);
                    }
                    cursor = cursor + 2;
                    remaining = remaining - 1;
                } while (remaining != 0);
            }
            BSTArrayHeapAllocator_Deallocate(this);
            cnt.n = 0;
        }
    }
};
}  // namespace

extern "C" void sub_14082b480(Arr* a) { a->~Arr(); }
