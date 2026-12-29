// name: BGSImpactDataSet::~BGSImpactDataSet`adjustor{32}'  // src: COMMONLIB (vtable slot 0x0: ~BGSPreloadable() override)
// sub_14031f474: adjustor thunk (-0x20) to sub_14031f620
#include "types/BGSImpactDataSet.h"
#include "skd_derived.h"

extern "C" BGSImpactDataSet* sub_14031f474(BGSPreloadable* subobject /* src: GUESS (high) */, unsigned int deleteFlags /* src: GUESS (high) */) {
    return (BGSImpactDataSet*)SKD_DERIVED(BGSImpactDataSet, subobject)->DeletingDtor(deleteFlags);
}
