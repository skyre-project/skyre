// name: SkyrimVM::~SkyrimVM`adjustor{400}'  // src: COMMONLIB (slot 0 of SkyrimVM's vtable for its +0x190 subobject (RTTI); adjustor thunk: this-0x190 then jmp sub_1409f0d90 = SkyrimVM::~SkyrimVM; target named by COMMONLIB [vtable slot 0x0: ~SkyrimVM[] override])
// sub_1409ef7cc: adjustor thunk (-0x190) to sub_1409f0d90
#include "types/SkyrimVM.h"
struct SkyrimVM;
extern "C" SkyrimVM* SkyrimVM_dtor_f0d90(void* self, char deleteFlags);  // 1409f0d90

extern "C" SkyrimVM* sub_1409ef7cc(void* self, char flags) {
    return SkyrimVM_dtor_f0d90(static_cast<char*>(self) - 0x190, flags);
}
