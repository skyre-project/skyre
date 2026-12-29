// name: BGSImpactData::~BGSImpactData`adjustor{32}'  // src: COMMONLIB (vtable slot 0x0: ~TESModel() override)
// sub_14031df34 — adjustor thunk (-0x20) to sub_14031df40
#include "types/BGSImpactData.h"
#include "skd_derived.h"

extern "C" BGSImpactData* sub_14031df34(TESModel* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BGSImpactData*)SKD_DERIVED(BGSImpactData, subobject)->DeletingDtor(deleteFlags);
}
