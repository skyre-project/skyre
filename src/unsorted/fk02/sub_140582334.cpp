// name: MarketplaceMenu::~MarketplaceMenu`adjustor{48}'  // src: COMMONLIB (slot 0x0 of GRefCountImplCore: virtual ~GRefCountImplCore() = default; class MarketplaceMenu by the exe's RTTI, vtbl_1418f03c0+0x0)
// sub_140582334 — adjustor{0x30} thunk to sub_140582410 (scalar deleting destructor)
#include "types/MarketplaceMenu.h"

extern "C" MarketplaceMenu* MarketplaceMenu_dtor_82410(void* self, char flags);  // 140582410

extern "C" MarketplaceMenu* sub_140582334(void* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return MarketplaceMenu_dtor_82410((char*)subobject - 0x30, deleteFlags);
}
