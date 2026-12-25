// name: TESAmmo::~TESAmmo`adjustor{64}'  // src: COMMONLIB (vtable slot 0x0: ~TESModelTextureSwap() override)
// Adjustor thunk subtracting 0x40 from this before tail-calling sub_140269470.
#include "types/TESAmmo.h"
#include "skd_derived.h"

extern "C" TESAmmo* sub_140269400(TESModelTextureSwap* a1, int a2) {
    return (TESAmmo*)SKD_DERIVED(TESAmmo, a1)->DeletingDtor(a2);
}
