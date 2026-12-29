// name: TESObjectBOOK::~TESObjectBOOK`adjustor{152}'  // src: COMMONLIB (vtable slot 0x0: ~TESWeightForm() override)
// Adjustor thunk subtracting 0x98 from this and tail-calling sub_140280760.
#include "types/TESObjectBOOK.h"
#include "skd_derived.h"

extern "C" TESObjectBOOK* sub_140280718(TESWeightForm* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (TESObjectBOOK*)SKD_DERIVED(TESObjectBOOK, subobject)->DeletingDtor(deleteFlags);
}
