// name: SkyrimVM::~SkyrimVM`adjustor{312}'  // src: COMMONLIB (slot 0 of SkyrimVM's vtable for its +0x138 subobject (RTTI); adjustor thunk: this-0x138 then jmp sub_1409f0d90 = SkyrimVM::~SkyrimVM; target named by COMMONLIB [vtable slot 0x0: ~SkyrimVM[] override])
// sub_1409ef73c: [thunk]: adjustor{312} scalar deleting destructor forwarding to sub_1409f0d90
#include "types/SkyrimVM.h"
struct SkyrimVM;

extern "C" SkyrimVM* SkyrimVM_dtor_f0d90(void* self, char deleteFlags);  // 1409f0d90

extern "C" SkyrimVM* sub_1409ef73c(SkyrimVM* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return SkyrimVM_dtor_f0d90((char*)subobject - 0x138, deleteFlags);
}
