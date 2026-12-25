// BSTArray: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTArray.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSTArray.cpp.
#include "types/BSTArray.h"
extern "C" void BSTArrayHeapAllocator_Deallocate(void*);
extern "C" void BSTArrayBase_dtor_e0ca0(void*);
extern "C" void BSTArrayHeapAllocator_dtor(void*);
// 140ce0f30
namespace {
struct Alloc {
    void* data;
    char pad[8];
    ~Alloc() { BSTArrayHeapAllocator_dtor(this); }
};
struct SizeMember {
    unsigned v;
    ~SizeMember() { BSTArrayBase_dtor_e0ca0(this); }
};
struct Arr : Alloc {
    SizeMember size;
    ~Arr() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate(this);
            size.v = 0;
        }
    }
};
}

// sub_140ec9d80  name: BSTArray::~BSTArray  // src: GUESS (confidence: medium) (releases elements if data allocated, zeroes size at +0x10, then runs allocator dtor; container-style)
// sub_140ec9d80 -- BSTArray-style container destructor: if storage is allocated, release elements and
// reset the size at +0x10; then the size member's (empty) dtor and the allocator's dtor sub_140ce0f30 (tail call).
void BSTArray::Destruct_140ec9d80() {
    SKD_FN(140ec9d80);
    Arr* self = (Arr*)this;
    self->Arr::~Arr();
}
