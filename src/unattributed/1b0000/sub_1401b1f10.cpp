// name: ArrayTriple::~ArrayTriple  // src: GUESS (confidence: low) (destroys three 0x18-byte arrays in reverse, freeing data and zeroing size; owning class unknown)
// sub_1401b1f10 -- destructor of a struct holding three consecutive 0x18-byte BSTArray-like members (+0x00, +0x18,
// +0x30), destroyed in reverse order. Each array: if data (+0) is set, free it via sub_140ce0ed0 and zero the
// size (+0x10); then the size-holder dtor sub_140ce0ca0(+0x10) and the allocator/base dtor sub_140ce0f30(+0).
// One of the 178-byte 0x1401b0xxx-0x1401b2xxx sibling family (identical code, different callers).
extern "C" void BSTArrayHeapAllocator_Deallocate(void* arr);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void* sizeHolder);  // 140ce0ca0
extern "C" long long BSTArrayHeapAllocator_dtor(void* arr) throw(...);  // 140ce0f30

namespace {
struct ArrBase {
    void* data;                         // +0x00
    void* pad08;                        // +0x08
    ~ArrBase() { BSTArrayHeapAllocator_dtor(this); }
};
struct ArrSize {
    unsigned int n;  // +0x10
    unsigned int pad;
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
struct Arrays3 {
    Arr a;                              // +0x00
    Arr b;                              // +0x18
    Arr c;                              // +0x30
};
}

extern "C" void sub_1401b1f10(Arrays3* self) noexcept {
    self->~Arrays3();
}
