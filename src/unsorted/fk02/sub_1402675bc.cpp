// name: BGSTalkingActivator::~BGSTalkingActivator`adjustor{120}'  // src: COMMONLIB (vtable slot 0x0: ~BGSDestructibleObjectForm() override)
// sub_1402675bc: this-adjustor thunk (-0x78) to sub_1402675e0
#include "types/BGSTalkingActivator.h"
#include "skd_derived.h"

extern "C" BGSTalkingActivator* sub_1402675bc(BGSDestructibleObjectForm* a1, char a2) {
    return (BGSTalkingActivator*)SKD_DERIVED(BGSTalkingActivator, a1)->DeletingDtor(a2);
}
