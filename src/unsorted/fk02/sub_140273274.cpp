// name: TESLevSpell::~TESLevSpell`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: ~TESLeveledList() override)
// sub_140273274: adjustor thunk (-0x30) to sub_140273310
#include "types/TESLevSpell.h"
#include "skd_derived.h"

extern "C" TESLevSpell* sub_140273274(TESLeveledList* a1, char a2) {
    return (TESLevSpell*)SKD_DERIVED(TESLevSpell, a1)->DeletingDtor(a2);
}
