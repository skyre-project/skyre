// name: ScrollItem::~ScrollItem`adjustor{288}'  // src: COMMONLIB (vtable slot 0x0: ~BGSDestructibleObjectForm() override)
// sub_140154be4: adjustor thunk (-0x120) to sub_140154c60
#include "types/ScrollItem.h"
#include "types/BGSDestructibleObjectForm.h"
struct ScrollItem;
extern "C" ScrollItem* ScrollItem_dtor(ScrollItem* self, char deleteFlags);  // 140154c60

extern "C" ScrollItem* sub_140154be4(BGSDestructibleObjectForm* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return ScrollItem_dtor((ScrollItem*)((char*)subobject - 0x120), deleteFlags);
}
