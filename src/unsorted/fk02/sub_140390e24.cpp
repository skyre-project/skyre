// name: BGSHeadPart::~BGSHeadPart`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: ~TESModelTextureSwap() override)
// sub_140390e24: this-adjustor thunk (-0x30) to sub_140390e30
#include "types/BGSHeadPart.h"
#include <stdint.h>
#include "skd_derived.h"
#include "skd_ints.h"

extern "C" BGSHeadPart* sub_140390e24(TESModelTextureSwap* a1, u64 a2) {
    return (BGSHeadPart*)SKD_DERIVED(BGSHeadPart, a1)->DeletingDtor(a2);
}
