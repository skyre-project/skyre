// name: TESObjectREFR::~TESObjectREFR`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BSTEventSink() = default)
// Adjuster thunk (-0x30) to sub_1402f90e0
#include "types/TESObjectREFR.h"
#include "skd_derived.h"

extern "C" TESObjectREFR* sub_1402f8bf4(BSTEventSinkT<BSAnimationGraphEvent>* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (TESObjectREFR*)SKD_DERIVED(TESObjectREFR, subobject)->DeletingDtor(deleteFlags);
}
