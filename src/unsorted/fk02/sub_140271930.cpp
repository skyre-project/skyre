// name: TESLevCharacter::~TESLevCharacter`adjustor{88}'  // src: COMMONLIB (vtable slot 0x0: ~TESModelTextureSwap() override)
// sub_140271930: adjustor thunk (-0x58) to scalar deleting destructor sub_140271940
#include "types/TESLevCharacter.h"
#include "skd_derived.h"

extern "C" TESLevCharacter* sub_140271930(TESModelTextureSwap* a1, char a2) {
    return (TESLevCharacter*)SKD_DERIVED(TESLevCharacter, a1)->DeletingDtor(a2);
}
