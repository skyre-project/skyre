// name: TESObjectACTI::~TESObjectACTI`adjustor{144}'  // src: COMMONLIB (vtable slot 0x0: ~BGSKeywordForm() override)
// Adjustor thunk (-0x90) to sub_14027ad00
#include "types/TESObjectACTI.h"
#include "skd_derived.h"

extern "C" TESObjectACTI* sub_14027acbc(BGSKeywordForm* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (TESObjectACTI*)SKD_DERIVED(TESObjectACTI, subobject)->DeletingDtor(deleteFlags);
}
