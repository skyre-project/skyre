// name: BSTArrayHolder::Release  // src: GUESS (confidence: medium) (refcount drop, then nested array teardown and sized free)
// sub_140bde200 -- release a refcounted (rc at +0) 0x20-byte holder of a BSTArray<Outer> (+8);
//   on last release destroy the 2-level nested BSTArray (elements 0x20 bytes, each carrying a
//   BSTArray at +8 whose 0x20-byte elements carry a trivial BSTArray at +8) and free the holder
//   with the sized operator delete.
#include <intrin.h>

extern "C" {
void BSTArrayHeapAllocator_Deallocate(void*);  // BSTArrayHeapAllocator::Free
void BSTArrayBase_dtor_e0ca0(void*);  // ~BSTArrayBase
void BSTArrayHeapAllocator_dtor(void*);  // ~BSTArrayHeapAllocator
void operator_delete_sized(void*, unsigned long long);  // sized operator delete
}

namespace {
struct HeapAlloc {
    void* data;
    unsigned cap;
};
struct ArrBase {
    unsigned size;
};
template <class T>
struct Arr : HeapAlloc, ArrBase {
    __forceinline ~Arr() {
        if (data) {
            T* p = (T*)data;
            unsigned c = size;
            if (c) {
                for (unsigned long long n = c; n; --n, ++p) p->~T();
            }
            BSTArrayHeapAllocator_Deallocate(static_cast<HeapAlloc*>(this));
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
        BSTArrayHeapAllocator_dtor(static_cast<HeapAlloc*>(this));
    }
};
struct Leaf {
    char b[0x20];
};
struct Mid {
    void* key;
    Arr<Leaf> arr;
    __forceinline ~Mid() {}
};
struct Top {
    void* key;
    Arr<Mid> arr;
    __forceinline ~Top() {}
};
struct Holder {
    volatile long rc;
    Arr<Top> arr;
    __forceinline ~Holder() {}
};
}

extern "C" void sub_140bde200(Holder* h) {
    if (h && _InterlockedExchangeAdd(&h->rc, -1) == 1) {
        h->~Holder();
        operator_delete_sized(h, sizeof(Holder));
    }
}
