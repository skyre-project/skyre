// name: AlchemyItem::~AlchemyItem`adjustor{144}'  // src: COMMONLIB (vtable slot 0x0: ~TESModelTextureSwap() override)
// sub_140146464: this-adjustor thunk (-0x90) forwarding to AlchemyItem scalar deleting destructor
#include "types/AlchemyItem.h"
#include "skd_derived.h"

extern "C" void* AlchemyItem_dtor_464a0(AlchemyItem* self, unsigned int flags);  // 1401464a0

extern "C" void* sub_140146464(TESModelTextureSwap* self, unsigned int flags) {
    return AlchemyItem_dtor_464a0(SKD_DERIVED(AlchemyItem, self), flags);
}
