// name: TESObjectACTI::~TESObjectACTI`adjustor{64}'  // src: COMMONLIB (vtable slot 0x0: ~TESModelTextureSwap() override)
// Adjustor thunk (-0x40) to sub_14027ad00
#include "types/TESObjectACTI.h"
#include "skd_derived.h"

extern "C" TESObjectACTI* sub_14027ac98(TESModelTextureSwap* a1, char a2) {
    return (TESObjectACTI*)SKD_DERIVED(TESObjectACTI, a1)->DeletingDtor(a2);
}
