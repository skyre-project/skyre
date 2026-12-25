// BSTArrayNiPointer: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTArrayNiPointer.h
#include "types/BSTArrayNiPointer.h"
#include <intrin.h>
#include "types/NiRefObject.h"
extern "C" void BSTArrayHeapAllocator_Deallocate(void*);
extern "C" void BSTArrayBase_dtor_e0ca0(void*);
extern "C" void BSTArrayHeapAllocator_dtor(void*);
// 140ce0f30
namespace {
struct ArrAlloc {
    unsigned count;
    __forceinline ~ArrAlloc() { BSTArrayBase_dtor_e0ca0(this); }
};
struct Arr {
    void** data;
    void* pad;
    ArrAlloc alloc;
    __forceinline ~Arr() {
        void** elem = data;  // src: GUESS (medium) current element slot
        if (elem != 0) {
            if (alloc.count != 0) {
                unsigned long long remaining = alloc.count;  // src: GUESS (medium) elements left to release
                do {
                    char* obj = (char*)*elem;  // src: GUESS (medium) NiPointer target; refcount at +8
                    if (obj != 0) {
                        // drop one reference; call the object's release slot when it was the last one
                        if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)obj)->_refCount, -1) == 1)
                            ((NiRefObject*)obj)->DeleteThis();
                    }
                    elem++;
                    remaining--;
                } while (remaining != 0);
            }
            BSTArrayHeapAllocator_Deallocate(this);
            alloc.count = 0;
        }
    }
};
}

// sub_140564730  name: BSTArrayNiPointer::~BSTArrayNiPointer  // src: GUESS (confidence: medium) (releases each NiPointer's refcount, frees storage, then destroys allocator and base members)
// sub_140564730 -- BSTArray<NiPointer<T>> destructor: release every element, free storage, then destroy allocator + base members.
void BSTArrayNiPointer::Destruct_140564730() {
    SKD_FN(140564730);
    Arr* self /* src: GUESS (high) array object being destroyed */ = (Arr*)this;
    self->~Arr();
    BSTArrayHeapAllocator_dtor(self);
}
