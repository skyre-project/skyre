// name: hkbLookAtModifier::isValid  // src: LE_MAP (?isValid@hkbLookAtModifier@@UBE_NAAVhkStringPtr@@@Z, matched by vtable slot 0xa of hkbLookAtModifier)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b13b20: checks that head and neck bone indices are both set, else emits an error message and returns 0.
#include "types/hkbLookAtModifier.h"
#include "global_names.h"
extern "C" char DAT_1419dbe48[];
extern "C" char DAT_1419dbe58[];
extern "C" char DAT_1419e4a20[];
extern "C" void* hkbVariableBindingSet_findBindingByMemberPath(void* self, char* s);  // 140affa70
extern "C" void* hkStringPtr_ctor_a77f0(void* self, void* a);  // 140aa77f0

struct Opaque_140b13b20_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" char sub_140b13b20(hkbLookAtModifier* self, Opaque_140b13b20_a2* character) {
    void* bindingSet = *(void**)((char*)self + offsetof(hkbLookAtModifier, variableBindingSet));
    bool headOk = self->headIndex >= 0 || (bindingSet && hkbVariableBindingSet_findBindingByMemberPath(bindingSet, str_headIndex) != 0);
    bool neckOk = self->neckIndex >= 0 || (bindingSet && hkbVariableBindingSet_findBindingByMemberPath(bindingSet, str_neckIndex) != 0);
    if ((int)headOk + (int)neckOk >= 2)
        return 1;
    hkStringPtr_ctor_a77f0(character, str_YouMustSpecifyBothTheHeadAndTheNeckBone);
    return 0;
}
