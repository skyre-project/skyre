// name: SkyrimVM::~SkyrimVM`adjustor{152}'  // src: COMMONLIB (slot 0 of SkyrimVM's vtable for its +0x98 subobject (RTTI); adjustor thunk: this-0x98 then jmp sub_1409f0d90 = SkyrimVM::~SkyrimVM; target named by COMMONLIB [vtable slot 0x0: ~SkyrimVM[] override])
// sub_1409ef8b0: adjustor{-0x98} thunk to sub_1409f0d90
#include "types/SkyrimVM.h"
struct SkyrimVM;
struct Opaque_1409ef8b0_a1;
extern "C" SkyrimVM* SkyrimVM_dtor_f0d90(void* self, char deleteFlags);  // 1409f0d90

extern "C" SkyrimVM* sub_1409ef8b0(Opaque_1409ef8b0_a1* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return SkyrimVM_dtor_f0d90((char*)subobject - 0x98, deleteFlags);
}
