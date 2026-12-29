// name: BGSMovableStatic::~BGSMovableStatic`adjustor{32}'  // src: COMMONLIB (vtable slot 0x0: ~TESObjectSTAT() override)
// sub_140264450: adjustor thunk (-0x20) to sub_140264470
#include "types/BGSMovableStatic.h"
#include "skd_derived.h"

extern "C" BGSMovableStatic* sub_140264450(TESObjectSTAT* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BGSMovableStatic*)SKD_DERIVED(BGSMovableStatic, subobject)->DeletingDtor(deleteFlags);
}
