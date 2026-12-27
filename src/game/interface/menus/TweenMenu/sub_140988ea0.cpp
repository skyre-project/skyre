// name: TweenMenu::ClearEntryArray  // src: GUESS (confidence: low) (destroys each 16-byte element, zeroes count at +0x10, frees storage; called from ctor/dtor)
// Destroys a 16-byte-element array at holder[0] (count at +0x10), clears the count, then tail-calls sub_140ce0f30(holder).
#include "types/_nested.h"
#include "skd_ints.h"
extern "C" void NiPointer_Release_9adc0(void* p) throw(...);  // 14019adc0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self) throw(...);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder) throw(...);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

namespace {
// the array's storage and its size, each released by its own destructor
struct PointerPair_988ea0 {
    unsigned char unk00[0x10];
    ~PointerPair_988ea0() { NiPointer_Release_9adc0(this); }
};
struct PairArrayStorage_988ea0 {
    void* data;
    unsigned char unk08[8];
    void Deallocate() noexcept { BSTArrayHeapAllocator_Deallocate(this); }
    ~PairArrayStorage_988ea0() { BSTArrayHeapAllocator_dtor(this); }
};
struct PairArraySize_988ea0 {
    unsigned int size;
    ~PairArraySize_988ea0() { BSTArrayBase_dtor_e0ca0(&size); }
};
struct PairArray_988ea0 : PairArrayStorage_988ea0, PairArraySize_988ea0 {
    ~PairArray_988ea0() noexcept(false) {
        PointerPair_988ea0* element = (PointerPair_988ea0*)data;
        if (element) {
            const unsigned int count = size;
            if (count) {
                size_t remaining = count;
                do {
                    element->~PointerPair_988ea0();
                    ++element;
                    --remaining;
                } while (remaining);
            }
            Deallocate();
            size = 0;
        }
    }
};
}

// body: MUDCRAB (unmapped/support/BSTArray_988ea0.cpp)
extern "C" void sub_140988ea0(clib::BSTArray<void>* holder /* src: GUESS (medium) */) {
    ((PairArray_988ea0*)holder)->~PairArray_988ea0();
}
