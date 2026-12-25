// BSTArray_NiPointer: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTArray_NiPointer.h
#include "types/BSTArray_NiPointer.h"
#include "ni_ref_inc_dec.h"
extern "C" void BSScrapArrayAllocator_Deallocate(void*);
extern "C" void BSTArrayBase_dtor_e0ca0(void*);
// 140ce0ca0
namespace {
struct Pad {
    void* a;
    void** data;
    void* b;
};
struct Cnt {
    unsigned n;
    ~Cnt() { BSTArrayBase_dtor_e0ca0(this); }
};
struct Owner : Pad, Cnt {
    ~Owner() {
        void** slot = data;  // src: GUESS (medium) walks the NiPointer array
        if (slot) {
            if (n) {
                unsigned long long remaining = n;  // src: GUESS (medium) loop counter
                do {
                    {
                        NPD tmp;
                        tmp.p = *slot;
                    }  // src: GUESS (medium) temp releases the pointer on scope exit
                    slot++;
                    remaining--;
                } while (remaining);
            }
            BSScrapArrayAllocator_Deallocate(this);  // frees the element storage
            n = 0;
        }
    }
};
}

// sub_1404de8d0  name: BSTArray_NiPointer::~BSTArray_NiPointer  // src: GUESS (confidence: medium) (walks element array releasing each NiPointer, frees storage via sub_140ce11f0, then runs base dtor)
// sub_1404de8d0: cloned from sub_1404c3790 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1404de8d0 -- array owner dtor: release each NiPointer (refcount +8, vf0(p,1)), free storage, count=0; then base-subobject (+0x18) dtor
void BSTArray_NiPointer::Destruct_1404de8d0() {
    SKD_FN(1404de8d0);
    Owner* self = (Owner*)this;
    self->~Owner();
}
