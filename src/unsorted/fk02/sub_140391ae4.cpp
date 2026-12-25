// name: BGSIdleMarker::~BGSIdleMarker`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: ~TESModel() override)
// sub_140391ae4: adjustor thunk (-0x30) forwarding to sub_140391b00
#include "types/BGSIdleMarker.h"
#include "skd_derived.h"

extern "C" BGSIdleMarker* sub_140391ae4(TESModel* a1, char a2) {
    return (BGSIdleMarker*)SKD_DERIVED(BGSIdleMarker, a1)->DeletingDtor(a2);
}
