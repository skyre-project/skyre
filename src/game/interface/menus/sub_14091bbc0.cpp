// name: MenuBase::Shutdown  // src: GUESS (confidence: low) (conditionally releases a held object at +0x0, resets and tears down subobject at +0x10, then calls b)
// sub_14091bbc0: if *(a1) is set, call sub_140ce0ed0(a1), zero a1->+0x10 and call sub_140ce0ca0(a1+0x10); then tail-call sub_140ce0f30(a1).
#include "types/_nested.h"

// Opaque_14091bbc0_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14091bbc0_self;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_14091bbc0(Opaque_14091bbc0_self* self /* src: GUESS (medium) */) {
    try {
        clib::BSTArray<void>* base = (clib::BSTArray<void>*)self;  // src: GUESS (medium)
        if (base->data) {
            BSTArrayHeapAllocator_Deallocate(base);
            void* subobject = &base->size;  // src: GUESS (low) // subobject at +0x10, reset then torn down
            *(int*)subobject = 0;
            BSTArrayBase_dtor_e0ca0(subobject);
        } else {
            BSTArrayBase_dtor_e0ca0(&base->size);
        }
        BSTArrayHeapAllocator_dtor(base);
    } catch (...) {
        throw;
    }
}
