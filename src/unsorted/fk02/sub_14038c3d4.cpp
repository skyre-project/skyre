// name: BGSBodyPartData::~BGSBodyPartData`adjustor{32}'  // src: COMMONLIB (vtable slot 0x0: ~TESModel() override)
// sub_14038c3d4: adjustor thunk (-0x20) to sub_14038c590
#include "types/BGSBodyPartData.h"
#include "skd_derived.h"

extern "C" BGSBodyPartData* sub_14038c3d4(TESModel* self, char deleteFlags /* src: GUESS (high) */) {
    return (BGSBodyPartData*)SKD_DERIVED(BGSBodyPartData, self)->DeletingDtor(deleteFlags);
}
