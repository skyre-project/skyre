// name: TESShout::~TESShout`adjustor{64}'  // src: COMMONLIB (vtable slot 0x0: ~BGSEquipType() override)
// Adjustor thunk (-0x40) forwarding to scalar deleting destructor sub_1403883a0.
#include "types/TESShout.h"
#include "skd_derived.h"

extern "C" TESShout* sub_14038837c(BGSEquipType* a1, char a2) {
    return (TESShout*)SKD_DERIVED(TESShout, a1)->DeletingDtor(a2);
}
