// name: ScrollItem::~ScrollItem`adjustor{144}'  // src: COMMONLIB (vtable slot 0x0: ~BGSEquipType() override)
// Adjustor thunk to sub_140154c60 (offset -0x90)
#include "types/ScrollItem.h"
#include "types/BGSEquipType.h"
struct ScrollItem;
extern "C" ScrollItem* ScrollItem_dtor(ScrollItem* a1, char a2);  // 140154c60

extern "C" ScrollItem* sub_140154c2c(BGSEquipType* a1, char a2) {
    return ScrollItem_dtor((ScrollItem*)((char*)a1 - 0x90), a2);
}
