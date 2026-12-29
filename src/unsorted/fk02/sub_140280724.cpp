// name: TESObjectBOOK::~TESObjectBOOK`adjustor{168}'  // src: COMMONLIB (vtable slot 0x0: ~TESDescription() override)
// Adjustor thunk subtracting 0xA8 from this and tail-calling sub_140280760.
#include "types/TESObjectBOOK.h"
#include "skd_derived.h"

extern "C" TESObjectBOOK* sub_140280724(TESDescription* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (TESObjectBOOK*)SKD_DERIVED(TESObjectBOOK, subobject)->DeletingDtor(deleteFlags);
}
