// name: BGSMessage::~BGSMessage`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: ~TESDescription() override)
// sub_140324560: adjustor thunk (-0x30) to sub_140324570
#include "types/BGSMessage.h"
#include "skd_derived.h"

extern "C" BGSMessage* sub_140324560(TESDescription* a1, unsigned int a2) {
    return (BGSMessage*)SKD_DERIVED(BGSMessage, a1)->DeletingDtor(a2);
}
