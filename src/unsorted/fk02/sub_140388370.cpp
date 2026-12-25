// name: TESShout::~TESShout`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: ~BGSMenuDisplayObject() override)
// sub_140388370: adjustor thunk (-0x30) forwarding to sub_1403883a0
#include "types/TESShout.h"
#include "skd_derived.h"

extern "C" TESShout* sub_140388370(BGSMenuDisplayObject* a1, char a2) {
    return (TESShout*)SKD_DERIVED(TESShout, a1)->DeletingDtor(a2);
}
