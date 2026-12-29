// name: BGSMenuIcon::~BGSMenuIcon`adjustor{32}'  // src: COMMONLIB (vtable slot 0x0: ~TESIcon() override)
// Adjustor thunk (-0x20) to sub_140323360.
#include "types/BGSMenuIcon.h"
#include "skd_derived.h"

extern "C" BGSMenuIcon* sub_140323354(TESIcon* self, char deleteFlags /* src: GUESS (high) */) {
    return (BGSMenuIcon*)SKD_DERIVED(BGSMenuIcon, self)->DeletingDtor(deleteFlags);
}
