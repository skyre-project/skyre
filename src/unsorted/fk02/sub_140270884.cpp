// name: TESGrass::~TESGrass`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: ~TESModel() override)
// sub_140270884: [thunk] adjustor{-0x30} to sub_140270890
#include "types/TESGrass.h"
#include "skd_derived.h"

extern "C" TESGrass* sub_140270884(TESModel* a1, char a2) {
    return (TESGrass*)SKD_DERIVED(TESGrass, a1)->DeletingDtor(a2);
}
