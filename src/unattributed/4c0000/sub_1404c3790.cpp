// name: BSScrapArray::~BSScrapArray  // src: GUESS (confidence: high) (Releases each counted pointer, frees through the scrap array allocator, zeroes the size, then base destructor)
// sub_1404c3790 -- array owner dtor: release each NiPointer (refcount +8, vf0(p,1)), free storage, count=0; then base-subobject (+0x18) dtor
#include "ni_ref_inc_dec.h"
extern "C" void BSScrapArrayAllocator_Deallocate(void*);  // 140ce11f0
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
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
        void** p = data;
        if (p) {
            if (n) {
                unsigned long long k = n;
                do {
                    {
                        NPD t;
                        t.p = *p;
                    }
                    p++;
                    k--;
                } while (k);
            }
            BSScrapArrayAllocator_Deallocate(this);
            n = 0;
        }
    }
};
}
extern "C" void sub_1404c3790(Owner* self) noexcept { self->~Owner(); }
