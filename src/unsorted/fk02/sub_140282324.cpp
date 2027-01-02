// name: TESObjectCONT::~TESObjectCONT`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: ~TESContainer() override)
// sub_140282324: this-adjustor thunk (-0x30) forwarding to sub_140282370
#include "types/TESObjectCONT.h"
#include "skd_derived.h"

extern "C" TESObjectCONT* sub_140282324(TESContainer* subobject /* src: GUESS (high) */, unsigned int deleteFlags /* src: GUESS (high) */) {
    return (TESObjectCONT*)SKD_DERIVED(TESObjectCONT, subobject)->DeletingDtor_140282370(deleteFlags);
}
