// name: BSTArray<NiPointer>::~BSTArray  // src: GUESS (confidence: medium) (releases each NiPointer element with refcount decrement, frees buffer, zeroes count, then runs membe)
// sub_14082b3e0 -- BSTArray<NiPointer<T>> destructor: release each element (stride 8 bytes, ptr in first qword),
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
        long long* p = data;
        if (p != 0) {
            if (cnt.n != 0) {
                unsigned long long n = cnt.n;
                do {
                    long long* o = (long long*)*p;
                    if (o != 0) {
                        refs::Release((NiRefObject*)o);
                    }
                    p = p + 1;
                    n = n - 1;
                } while (n != 0);
            }
            BSTArrayHeapAllocator_Deallocate(this);
            cnt.n = 0;
        }
    }
};
}  // namespace

extern "C" void sub_14082b3e0(Arr* self /* src: GUESS (high) */) { self->~Arr(); }
