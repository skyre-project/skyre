// name: BSTArray<BSFixedString>::~BSTArray  // src: GUESS (confidence: high) (releases each item with BSFixedString::Release, then frees the block)
// sub_1401c6510 -- array destructor body {data*, ?, count@+0x10}: destroy each 8-byte element
// (sub_140eb1100 = BSFixedString::Release), free/clear storage (sub_140ce0ed0 = BSTArrayBase::FreeBuffer, count=0),
// then member dtors sub_140ce0ca0(count obj) and tail sub_140ce0f30(self).  Per-call try/catch(throw) wrappers give the -2 EH frame + nops.
#include "types/_nested.h"
#include "skd_ints.h"
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" void BSTArrayHeapAllocator_Deallocate(void*);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30

#define EHCALL(x) try { x; } catch (...) { throw; }

// body: MUDCRAB (unmapped/support/BSTArray_1c6510.cpp)
extern "C" void sub_1401c6510(clib::BSTArray<void>* self) {
    char* elements = (char*)self->data;  // src: GUESS (medium) data pointer at +0x00
    if (elements) {
        unsigned uiCount = self->size;  // src: GUESS (high) element count at +0x10
        if (uiCount) {
            u64 remaining = uiCount;  // src: GUESS (medium) loop counter
            do {
                EHCALL(BSFixedString_Release(elements));
                elements += 8;
                --remaining;
            } while (remaining);
        }
        EHCALL(BSTArrayHeapAllocator_Deallocate(self));
        self->size = 0;
    }
    EHCALL(BSTArrayBase_dtor_e0ca0(&self->size));
    BSTArrayHeapAllocator_dtor(self);
}
