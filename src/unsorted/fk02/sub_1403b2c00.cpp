// name: TESClass::~TESClass`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: ~TESDescription() override)
// sub_1403b2c00: adjuster thunk (-0x30) to sub_1403b2c20
#include "types/TESClass.h"
#include "skd_derived.h"

extern "C" TESClass* sub_1403b2c00(TESDescription* self, char deleteFlags /* src: GUESS (high) */) {
    return (TESClass*)SKD_DERIVED(TESClass, self)->DeletingDtor(deleteFlags);
}
