// name: SkyrimVM::~SkyrimVM`adjustor{96}'  // src: COMMONLIB (slot 0 of SkyrimVM's vtable for its +0x60 subobject (RTTI); adjustor thunk: this-0x60 then jmp sub_1409f0d90 = SkyrimVM::~SkyrimVM; target named by COMMONLIB [vtable slot 0x0: ~SkyrimVM[] override])
// sub_1409ef85c: adjustor thunk (-0x60) to scalar deleting destructor sub_1409f0d90
#include "types/SkyrimVM.h"
struct SkyrimVM;
struct Opaque_1409ef85c_a1;
extern "C" SkyrimVM* SkyrimVM_dtor_f0d90(void* self, char deleteFlags);  // 1409f0d90

extern "C" SkyrimVM* sub_1409ef85c(Opaque_1409ef85c_a1* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return SkyrimVM_dtor_f0d90((char*)subobject - 0x60, deleteFlags);
}
