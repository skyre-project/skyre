// name: BGSStaticCollection::~BGSStaticCollection`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: ~TESModelTextureSwap() override)
// sub_140266e24: adjustor thunk (-0x30) to sub_140266e30
#include "types/BGSStaticCollection.h"
#include "skd_derived.h"

extern "C" BGSStaticCollection* sub_140266e24(TESModelTextureSwap* self, char flag) {
    return (BGSStaticCollection*)SKD_DERIVED(BGSStaticCollection, self)->DeletingDtor(flag);
}
