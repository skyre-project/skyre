// name: BGSTalkingActivator::~BGSTalkingActivator`adjustor{120}'  // src: COMMONLIB (vtable slot 0x0: ~BGSDestructibleObjectForm() override)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_1402675bc: this-adjustor thunk (-0x78) to sub_1402675e0
#include "types/BGSTalkingActivator.h"
#include "skd_derived.h"

extern "C" BGSTalkingActivator* sub_1402675bc(BGSDestructibleObjectForm* object /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    return (BGSTalkingActivator*)SKD_DERIVED(BGSTalkingActivator, object)->DeletingDtor(flags);
}
