// name: BSTArray_ReleaseOrDestroy  // src: GUESS (confidence: low) (branches on array data pointer, releases or destroys a sub-object, then tail-calls a cleanup routine)
// sub_14151d300: if *a1 set, release a1 via sub_140ce0ed0 and zero a1+0x10; else call sub_140ce0ca0(a1+0x10); then sub_140ce0f30(a1).
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30

namespace {
struct TailCall {
    void* self;
    ~TailCall() { BSTArrayHeapAllocator_dtor(self); }
};
}

extern "C" void sub_14151d300(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    TailCall tailCall{((void*)array)};  // src: GUESS (medium) runs sub_140ce0f30 on exit
    if (array->data) {
        BSTArrayHeapAllocator_Deallocate(array);
        array->size = 0;
    } else {
        BSTArrayBase_dtor_e0ca0((char*)array + 0x10);
    }
}
