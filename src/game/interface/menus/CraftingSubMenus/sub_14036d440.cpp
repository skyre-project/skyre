// name: BSTArray<EffectItem,BSTArrayHeapAllocator>::~BSTArray  // src: LE_MAP (matched by reading the code, confidence: high: destroys CreateEffectFunctor's effect array, whose type the LE map gives as BSTArray of EffectItem)
// Clears the 0x28-stride element array at self[0] (count at +0x10), then tail-calls sub_140ce0f30(self).
#include "types/_nested.h"
extern "C" void EffectItem_dtor(void* elem) throw(...);  // 140148380
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder) throw(...);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self) throw(...);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

namespace {
// the array's storage and its size, each released by its own destructor
struct EffectItemSlot {
    unsigned char unk00[0x28];
    ~EffectItemSlot() { EffectItem_dtor(this); }
};
struct EffectItemArrayStorage {
    void* data;
    unsigned char unk08[8];
    void Deallocate() noexcept { BSTArrayHeapAllocator_Deallocate(this); }
    ~EffectItemArrayStorage() { BSTArrayHeapAllocator_dtor(this); }
};
struct EffectItemArraySize {
    unsigned int size;
    ~EffectItemArraySize() { BSTArrayBase_dtor_e0ca0(&size); }
};
struct EffectItemArray : EffectItemArrayStorage, EffectItemArraySize {
    ~EffectItemArray() noexcept(false) {
        EffectItemSlot* element = (EffectItemSlot*)data;
        if (element) {
            const unsigned int count = size;
            if (count) {
                size_t remaining = count;
                do {
                    element->~EffectItemSlot();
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

// body: MUDCRAB (unmapped/support/BSTArray_36d440.cpp)
extern "C" void sub_14036d440(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    ((EffectItemArray*)self)->~EffectItemArray();
}
