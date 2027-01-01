// name: `anonymous namespace'::UpdateAllDecalsRefFunctor::`scalar deleting destructor'  // src: GUESS (confidence: medium) (by vtable slot: slot 0x0 of TESObjectCELL::IDecalRefFunctor; 1 of 1 other sourced functions in this slot have the name)
// sub_1402dc9d0: call sub_1402bfca0(this); if (flag & 1) sub_1415a743c(this, 8); return this.
#include "types/_A0x9f6d6e70__pdateAllDecalsRefFunctor.h"
extern "C" void TESObjectCELL_IDecalRefFunctor_dtor(void* a);  // 1402bfca0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" _A0x9f6d6e70__pdateAllDecalsRefFunctor* sub_1402dc9d0(_A0x9f6d6e70__pdateAllDecalsRefFunctor* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) {
    TESObjectCELL_IDecalRefFunctor_dtor(self);  // run the destructor body first
    if ((flags & 1) != 0)  // bit 0 set: the object was heap-allocated, so free it
        operator_delete_sized(self, 8);
    return self;  // returned for the caller's chaining
}
