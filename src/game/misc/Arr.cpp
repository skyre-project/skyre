// Arr: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Arr.h
#include "types/Arr.h"
extern "C" void BSTArrayHeapAllocator_Deallocate(void* self);
extern "C" void BSTArrayBase_dtor_e0ca0(void* p);
extern "C" void BSTArrayHeapAllocator_dtor(void* p);
namespace {
struct Buf {
    void* data;
    char pad[8];
    ~Buf() { BSTArrayHeapAllocator_dtor(this); }
};
struct Cnt {
    unsigned n;
    ~Cnt() { BSTArrayBase_dtor_e0ca0(this); }
};
struct Arr_140cf2400 {
    Buf buf;
    Cnt cnt;
    ~Arr_140cf2400() {
        if (buf.data) {
            BSTArrayHeapAllocator_Deallocate(this);
            cnt.n = 0;
        }
    }
};
}

// sub_140cf2400  name: Arr::~Arr  // src: GUESS (confidence: high) (body is the Arr destructor: buffer free, count reset, member dtors)
// sub_140cf2400 -- destructor of a two-member array object: if the buffer at +0 is allocated, free it
// (sub_140ce0ed0) and zero the count at +0x10; then the +0x10 member dtor (sub_140ce0ca0) and the +0 member
// dtor (sub_140ce0f30) run.
void Arr::Destruct_140cf2400() {
    SKD_FN(140cf2400);
    Arr_140cf2400* self = (Arr_140cf2400*)this;
    self->Arr_140cf2400::~Arr_140cf2400();
}
