// BSScript__ErrorLogger__EventSinkSet: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__ErrorLogger__EventSinkSet.h
#include "types/BSScript__ErrorLogger__EventSinkSet.h"
#include "pex1_common.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void*);
extern "C" void BSTArrayHeapAllocator_Deallocate(void*);
extern "C" void BSTArrayHeapAllocator_dtor(void*);
// 140ce0f30
namespace {
struct A {
    ~A() { BSTArrayHeapAllocator_dtor(this); }
};
struct B {
    ~B() { BSTArrayBase_dtor_e0ca0(this); }
};
struct Arr : A {
    char d[0x10];
    B b;
    char pad[7];
    ~Arr() {
        if (*(void**)this) {
            BSTArrayHeapAllocator_Deallocate(this);
            *(unsigned*)&this->b = 0;
        }
    }
};
struct Sink {
    Arr a, b, c;
};
}

// sub_14149b510  name: BSScript::ErrorLogger::EventSinkSet::~EventSinkSet  // src: GUESS (confidence: medium) (destroys three 0x18-byte arrays in reverse order, frees storage and clears counts, called from Error)
// sub_14149b510 -- BSScript::ErrorLogger event-source member destructor: three 0x18-byte arrays at +0x30, +0x18, +0
// (reverse construction order): free the storage (sub_140ce0ed0) and clear the count (+0x10) if allocated, then the
// two trivial teardown calls sub_140ce0ca0 / sub_140ce0f30.
void BSScript__ErrorLogger__EventSinkSet::Destruct_14149b510() {
    SKD_FN(14149b510);
    Sink* self = (Sink*)this;
    self->Sink::~Sink();
}
