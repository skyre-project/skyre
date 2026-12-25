// name: ScrollItem::~ScrollItem`adjustor{288}'  // src: COMMONLIB (vtable slot 0x0: ~BGSDestructibleObjectForm() override)
// sub_140154be4: adjustor thunk (-0x120) to sub_140154c60
#include "types/ScrollItem.h"
#include "types/BGSDestructibleObjectForm.h"
struct ScrollItem;
extern "C" ScrollItem* ScrollItem_dtor(ScrollItem* a1, char a2);  // 140154c60

extern "C" ScrollItem* sub_140154be4(BGSDestructibleObjectForm* a1, char a2) {
    return ScrollItem_dtor((ScrollItem*)((char*)a1 - 0x120), a2);
}
