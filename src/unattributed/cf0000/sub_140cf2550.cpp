// name: BSTArray<UserEventMapping>::~BSTArray  // src: GUESS (confidence: low) (destroys each 0x18-byte element, frees storage, zeroes count; caller is the control-map loader)
// sub_140cf2550 -- dtor of a BSTArray of 0x18-byte elements (data +0, size +0x10): destroys every element with
// sub_140eb1100, frees the storage (sub_140ce0ed0), zeroes size, then runs the size-holder/base cleanups
// sub_140ce0ca0(&size) and sub_140ce0f30(this) (tail call).
extern "C" void BSFixedString_Release(void* elem);  // 140eb1100
extern "C" void BSTArrayHeapAllocator_Deallocate(void* arr);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void* sizeHolder);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* arr);  // 140ce0f30

namespace {
struct Elem18 {
    char d[0x18];
    ~Elem18() { BSFixedString_Release(this); }
};
struct SizeHolder {
    unsigned size;
    ~SizeHolder() { BSTArrayBase_dtor_e0ca0(this); }
};
struct ArrBase {
    Elem18* data;                       // +0x00
    char pad08[8];                      // +0x08 (capacity)
    ~ArrBase() { BSTArrayHeapAllocator_dtor(this); }
};
struct Arr : ArrBase {
    SizeHolder count;  // +0x10
    __forceinline ~Arr() {
        Elem18* p = data;
        if (p) {
            for (unsigned long long n = count.size; n; --n, ++p) p->~Elem18();
            BSTArrayHeapAllocator_Deallocate(this);
            count.size = 0;
        }
    }
};
}

extern "C" void sub_140cf2550(Arr* self) {
    self->Arr::~Arr();
}
