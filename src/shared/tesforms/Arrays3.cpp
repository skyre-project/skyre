// Arrays3: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Arrays3.h
#include "types/Arrays3.h"
extern "C" void BSTArrayHeapAllocator_Deallocate(void* arr /* src: GUESS (medium) */);
extern "C" void BSTArrayBase_dtor_e0ca0(void* sizeHolder /* src: GUESS (medium) */);
extern "C" long long BSTArrayHeapAllocator_dtor(void* arr /* src: GUESS (medium) */);
// 140ce0f30
namespace {
struct ArrBase {
    void* data;                         // +0x00  // src: GUESS (medium)
    void* pad08;                        // +0x08  // src: GUESS (low)
    ~ArrBase() { BSTArrayHeapAllocator_dtor(this); }
};
struct ArrSize {
    unsigned int n;  // +0x10  // src: GUESS (medium)
    unsigned int pad;  // src: GUESS (low)
    ~ArrSize() { BSTArrayBase_dtor_e0ca0(this); }
};
struct Arr : ArrBase {
    ArrSize size;
    ~Arr() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate(this);
            size.n = 0;
        }
    }
};
struct Arrays3_1401b10d0 {
    Arr a;                              // +0x00  // src: GUESS (low)
    Arr b;                              // +0x18  // src: GUESS (low)
    Arr c;                              // +0x30  // src: GUESS (low)
};
}

// sub_1401b10d0  name: Arrays3::~Arrays3  // src: GUESS (confidence: medium) (destroys three Arr members in reverse order)
// sub_1401b10d0 -- destructor of a struct holding three consecutive 0x18-byte BSTArray-like members (+0x00, +0x18,
// +0x30), destroyed in reverse order. Each array: if data (+0) is set, free it via sub_140ce0ed0 and zero the
// size (+0x10); then the size-holder dtor sub_140ce0ca0(+0x10) and the allocator/base dtor sub_140ce0f30(+0).
// One of the 178-byte 0x1401b0xxx-0x1401b2xxx sibling family (identical code, different callers).
void Arrays3::Destruct_1401b10d0() {
    SKD_FN(1401b10d0);
    Arrays3_1401b10d0* self /* src: GUESS (high) */ = (Arrays3_1401b10d0*)this;
    self->~Arrays3_1401b10d0();
}
