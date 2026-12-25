// name: BGSBodyPartData::~BGSBodyPartData`adjustor{72}'  // src: COMMONLIB (vtable slot 0x0: ~BGSPreloadable() override)
// sub_14038c3e0 — [thunk]:`adjustor{72}' to scalar deleting destructor sub_14038c590
#include "types/BGSBodyPartData.h"
#include "skd_derived.h"

extern "C" BGSBodyPartData* sub_14038c3e0(BGSPreloadable* self, char a2) {
    return (BGSBodyPartData*)SKD_DERIVED(BGSBodyPartData, self)->DeletingDtor(a2);
}
