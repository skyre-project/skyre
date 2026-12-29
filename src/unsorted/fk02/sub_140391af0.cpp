// name: BGSIdleMarker::~BGSIdleMarker`adjustor{88}'  // src: COMMONLIB (vtable slot 0x0: ~BGSIdleCollection() override)
// sub_140391af0: adjustor thunk (-0x58) to scalar deleting destructor sub_140391b00
#include "types/BGSIdleMarker.h"
#include "skd_derived.h"

extern "C" BGSIdleMarker* sub_140391af0(BGSIdleCollection* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BGSIdleMarker*)SKD_DERIVED(BGSIdleMarker, subobject)->DeletingDtor(deleteFlags);
}
