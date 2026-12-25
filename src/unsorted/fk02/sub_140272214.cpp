// name: TESLevItem::~TESLevItem`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: ~TESLeveledList() override)
// Adjuster thunk (-0x30) forwarding to sub_140272220
#include "types/TESLevItem.h"
#include "skd_derived.h"

extern "C" TESLevItem* sub_140272214(TESLeveledList* a1, char a2) {
    return (TESLevItem*)SKD_DERIVED(TESLevItem, a1)->DeletingDtor(a2);
}
