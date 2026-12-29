// name: BGSIdleMarker::~BGSIdleMarker`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: ~TESModel() override)
// sub_140391ae4: adjustor thunk (-0x30) forwarding to sub_140391b00
#include "types/BGSIdleMarker.h"
#include "skd_derived.h"

extern "C" BGSIdleMarker* sub_140391ae4(TESModel* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BGSIdleMarker*)SKD_DERIVED(BGSIdleMarker, subobject)->DeletingDtor(deleteFlags);
}
