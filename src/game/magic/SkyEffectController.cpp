// SkyEffectController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyEffectController.h
#include "types/SkyEffectController.h"
extern "C" void ReferenceEffectController_dtor_dd150(void* a);  // 1405dd150
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

// sub_1404198a0  name: SkyEffectController::~SkyEffectController  // src: COMMONLIB (vtable slot 0x0: ~SkyEffectController() override)
// sub_1404198a0: Destroys the object; the caller's flag says whether its memory is freed too.
SkyEffectController* SkyEffectController::DeletingDtor(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1404198a0);
    ReferenceEffectController_dtor_dd150(this);  // src: GUESS (low)
    // bit 0 of flags requests freeing the object after teardown
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}
