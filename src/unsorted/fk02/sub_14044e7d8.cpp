// name: IAITarget::`vector deleting destructor'  // src: LE_MAP (??_EIAITarget@@W3AEPAXI@Z, matched by vtable slot 0x0 of IAITarget (+0x8))
// Adjustor thunk (-8) to sub_14044d580.
#include "types/IAITarget.h"
#include <stdint.h>
#include "skd_derived.h"

extern "C" IAITarget* sub_14044e7d8(IPackageData* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (IAITarget*)SKD_DERIVED(IAITarget, subobject)->DeletingDtor(deleteFlags);
}
