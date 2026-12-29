// name: TESLevCharacter::~TESLevCharacter`adjustor{88}'  // src: COMMONLIB (vtable slot 0x0: ~TESModelTextureSwap() override)
// sub_140271930: adjustor thunk (-0x58) to scalar deleting destructor sub_140271940
#include "types/TESLevCharacter.h"
#include "skd_derived.h"

extern "C" TESLevCharacter* sub_140271930(TESModelTextureSwap* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (TESLevCharacter*)SKD_DERIVED(TESLevCharacter, subobject)->DeletingDtor(deleteFlags);
}
