// name: BGSIdleMarker::~BGSIdleMarker`adjustor{88}'  // src: COMMONLIB (vtable slot 0x0: ~BGSIdleCollection() override)
// sub_140391af0: adjustor thunk (-0x58) to scalar deleting destructor sub_140391b00
#include "types/BGSIdleMarker.h"
#include "skd_derived.h"

extern "C" BGSIdleMarker* sub_140391af0(BGSIdleCollection* a1, char a2) {
    return (BGSIdleMarker*)SKD_DERIVED(BGSIdleMarker, a1)->DeletingDtor(a2);
}
