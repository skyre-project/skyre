// name: SkyrimVM::~SkyrimVM`adjustor{424}'  // src: COMMONLIB (slot 0 of SkyrimVM's vtable for its +0x1a8 subobject (RTTI); adjustor thunk: this-0x1a8 then jmp sub_1409f0d90 = SkyrimVM::~SkyrimVM; target named by COMMONLIB [vtable slot 0x0: ~SkyrimVM[] override])
// Adjustor thunk (offset 0x1A8) to sub_1409f0d90.
#include "types/SkyrimVM.h"
struct SkyrimVM;
struct Opaque_1409ef7f0_a1;

extern "C" SkyrimVM* SkyrimVM_dtor_f0d90(void* a1, char a2);  // 1409f0d90

extern "C" SkyrimVM* sub_1409ef7f0(Opaque_1409ef7f0_a1* a1, char a2) {
    return SkyrimVM_dtor_f0d90((char*)a1 - 0x1A8, a2);
}
