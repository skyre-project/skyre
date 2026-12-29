// name: TESLevCharacter::~TESLevCharacter`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: ~TESLeveledList() override)
// sub_140271924: adjustor thunk (-0x30) to sub_140271940
#include "types/TESLevCharacter.h"
#include "skd_derived.h"

extern "C" TESLevCharacter* sub_140271924(TESLeveledList* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (TESLevCharacter*)(SKD_DERIVED(TESLevCharacter, subobject)->DeletingDtor(deleteFlags));
}
