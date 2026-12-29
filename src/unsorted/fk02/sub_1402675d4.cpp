// name: BGSTalkingActivator::~BGSTalkingActivator`adjustor{144}'  // src: COMMONLIB (vtable slot 0x0: ~BGSKeywordForm() override)
// sub_1402675d4: adjustor thunk (-0x90) to sub_1402675e0
#include "types/BGSTalkingActivator.h"
#include "types/BGSKeywordForm.h"
struct BGSTalkingActivator;
extern "C" BGSTalkingActivator* BGSTalkingActivator_dtor_675e0(BGSTalkingActivator* self, char deleteFlags);  // 1402675e0

extern "C" BGSTalkingActivator* sub_1402675d4(BGSKeywordForm* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return BGSTalkingActivator_dtor_675e0((BGSTalkingActivator*)((char*)subobject - 0x90), deleteFlags);
}
