// name: BGSTalkingActivator::~BGSTalkingActivator`adjustor{64}'  // src: COMMONLIB (vtable slot 0x0: ~TESModelTextureSwap() override)
// sub_1402675b0: adjustor thunk (-0x40) to sub_1402675e0
#include "types/BGSTalkingActivator.h"
#include "types/TESModelTextureSwap.h"
struct BGSTalkingActivator;
extern "C" BGSTalkingActivator* BGSTalkingActivator_dtor_675e0(BGSTalkingActivator* self, char deleteFlags);  // 1402675e0

extern "C" BGSTalkingActivator* sub_1402675b0(TESModelTextureSwap* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return BGSTalkingActivator_dtor_675e0((BGSTalkingActivator*)((char*)subobject - 0x40), deleteFlags);
}
