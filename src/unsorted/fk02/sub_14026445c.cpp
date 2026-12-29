// name: BGSMovableStatic::~BGSMovableStatic`adjustor{80}'  // src: COMMONLIB (vtable slot 0x0: ~TESModelTextureSwap() override)
// sub_14026445c: adjustor thunk (-0x50) to scalar deleting destructor sub_140264470
#include "types/BGSMovableStatic.h"
#include "skd_derived.h"

extern "C" BGSMovableStatic* sub_14026445c(TESModelTextureSwap* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BGSMovableStatic*)SKD_DERIVED(BGSMovableStatic, subobject)->DeletingDtor(deleteFlags);
}
