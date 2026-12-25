// name: TESObjectREFR::~TESObjectREFR`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BSTEventSink() = default)
// Adjuster thunk (-0x30) to sub_1402f90e0
#include "types/TESObjectREFR.h"
#include "skd_derived.h"

extern "C" TESObjectREFR* sub_1402f8bf4(BSTEventSinkT<BSAnimationGraphEvent>* a1, char a2) {
    return (TESObjectREFR*)SKD_DERIVED(TESObjectREFR, a1)->DeletingDtor(a2);
}
