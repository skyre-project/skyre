// name: TESAmmo::~TESAmmo`adjustor{160}'  // src: COMMONLIB (vtable slot 0x0: ~TESValueForm() override)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140269424: adjustor thunk (-0xA0) to sub_140269470
#include "types/TESAmmo.h"
#include "skd_derived.h"

extern "C" TESAmmo* sub_140269424(TESValueForm* object /* src: GUESS (medium) */, int flags /* src: GUESS (medium) */) {
    return (TESAmmo*)SKD_DERIVED(TESAmmo, object)->DeletingDtor(flags);
}
