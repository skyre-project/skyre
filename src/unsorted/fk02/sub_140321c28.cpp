// name: BGSMaterialObject::~BGSMaterialObject`adjustor{32}'  // src: COMMONLIB (vtable slot 0x0: ~TESModel() override)
// Adjustor thunk (-0x20) forwarding to sub_140321c40.
#include "types/BGSMaterialObject.h"
#include "skd_derived.h"

extern "C" BGSMaterialObject* sub_140321c28(TESModel* subobject /* src: GUESS (high) */, unsigned int deleteFlags /* src: GUESS (high) */) {
    return (BGSMaterialObject*)SKD_DERIVED(BGSMaterialObject, subobject)->DeletingDtor(deleteFlags);
}
