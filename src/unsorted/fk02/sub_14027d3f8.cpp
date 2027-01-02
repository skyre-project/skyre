// name: TESObjectARMA::~TESObjectARMA`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: ~BGSBipedObjectForm() override)
// sub_14027d3f8: adjustor thunk (-0x30) forwarding to sub_14027d410
#include "types/TESObjectARMA.h"
extern "C" void* TESObjectARMA_dtor_7d410(void* self, unsigned int flags);  // 14027d410

extern "C" void* sub_14027d3f8(TESObjectARMA* subobject /* src: GUESS (medium) */, unsigned int deleteFlags /* src: GUESS (medium) */) {
    return TESObjectARMA_dtor_7d410((char*)subobject - 0x30, deleteFlags);
}
