// name: BGSHazard::~BGSHazard`adjustor{64}'  // src: COMMONLIB (vtable slot 0x0: ~TESModel() override)
// sub_140262700: adjustor thunk (-0x40) to scalar deleting destructor sub_140262730
#include "types/BGSHazard.h"
#include "skd_derived.h"

extern "C" BGSHazard* sub_140262700(TESModel* p, char flag) {
    return (BGSHazard*)SKD_DERIVED(BGSHazard, p)->DeletingDtor(flag);
}
