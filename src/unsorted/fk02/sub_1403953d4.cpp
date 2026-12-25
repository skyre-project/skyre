// name: BGSNote::~BGSNote`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: ~TESModel() override)
// Adjustor thunk (-0x30) forwarding to sub_140395410.
#include "types/BGSNote.h"
#include "skd_derived.h"

extern "C" BGSNote* sub_1403953d4(TESModel* a1, unsigned int a2) {
    return (BGSNote*)SKD_DERIVED(BGSNote, a1)->DeletingDtor(a2);
}
