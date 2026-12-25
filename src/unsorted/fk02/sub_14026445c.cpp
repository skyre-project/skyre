// name: BGSMovableStatic::~BGSMovableStatic`adjustor{80}'  // src: COMMONLIB (vtable slot 0x0: ~TESModelTextureSwap() override)
// sub_14026445c: adjustor thunk (-0x50) to scalar deleting destructor sub_140264470
#include "types/BGSMovableStatic.h"
#include "skd_derived.h"

extern "C" BGSMovableStatic* sub_14026445c(TESModelTextureSwap* a1, char a2) {
    return (BGSMovableStatic*)SKD_DERIVED(BGSMovableStatic, a1)->DeletingDtor(a2);
}
