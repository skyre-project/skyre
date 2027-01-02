// name: SkyrimVM::~SkyrimVM`adjustor{8}'  // src: COMMONLIB (vtable slot 0x0: virtual ~IStackCallbackSaveInterface())
// sub_1409ef6d0: adjustor thunk (-8) to sub_1409f0d90
#include "types/SkyrimVM.h"
struct SkyrimVM;
extern "C" SkyrimVM* SkyrimVM_dtor_f0d90(void* self, char deleteFlags);  // 1409f0d90

extern "C" SkyrimVM* sub_1409ef6d0(SkyrimVM* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return SkyrimVM_dtor_f0d90((char*)subobject - 8, deleteFlags);
}
