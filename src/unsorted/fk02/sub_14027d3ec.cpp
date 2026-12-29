// name: TESObjectARMA::~TESObjectARMA`adjustor{32}'  // src: COMMONLIB (vtable slot 0x0: ~TESRaceForm() override)
// sub_14027d3ec: adjustor thunk (-0x20) forwarding to sub_14027d410
#include "types/TESRaceForm.h"

extern "C" void* TESObjectARMA_dtor_7d410(void* self, unsigned int flags);  // 14027d410

extern "C" void* sub_14027d3ec(TESRaceForm* subobject /* src: GUESS (medium) */, unsigned int deleteFlags /* src: GUESS (medium) */) {
    return TESObjectARMA_dtor_7d410((char*)subobject - 0x20, deleteFlags);
}
