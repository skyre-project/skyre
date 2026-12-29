// name: ScrollItem::~ScrollItem`adjustor{144}'  // src: COMMONLIB (vtable slot 0x0: ~BGSEquipType() override)
// Adjustor thunk to sub_140154c60 (offset -0x90)
#include "types/ScrollItem.h"
#include "types/BGSEquipType.h"
struct ScrollItem;
extern "C" ScrollItem* ScrollItem_dtor(ScrollItem* self, char deleteFlags);  // 140154c60

extern "C" ScrollItem* sub_140154c2c(BGSEquipType* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return ScrollItem_dtor((ScrollItem*)((char*)subobject - 0x90), deleteFlags);
}
