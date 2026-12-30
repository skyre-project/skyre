// name: CraftingSubMenu_SetItemInfo_Form  // src: GUESS (confidence: medium) (fills the item card from a form, with type and name, and writes it as itemInfo)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140917610: type-gated init/visit of child slots (type, name, itemInfo) on a1.
#include "types/CraftingSubMenus__EnchantConstructMenu.h"
#include "types/ItemCard.h"
#include <windows.h>

extern "C" void ItemCard_SetForm(void* p, long long);  // 140948740
extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);  // 140cf8350
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" unsigned char GFxValue_ObjectInterface_HasMember(void* a, char* b, const char* key, bool r);  // 140cf5ef0
extern "C" void GFxValue_ObjectInterface_DeleteMember(void* a, char* b, const char* key, bool r);  // 140cf4dd0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_140917610(CraftingSubMenus__EnchantConstructMenu* enchantConstructMenu, long long form /* src: GUESS (high) */) {
    unsigned r = (enchantConstructMenu->itemInfo.type & 0x8Fu) - 6;
    if (r <= 2) {
        if (form) {
            ItemCard_SetForm(enchantConstructMenu->itemCard, form);
        } else {
            // splitlocal_fix: retail stack record rsp+0x38..0x44 {valueData +0x0, v9 +0x8} as ONE object (were separate locals)
            alignas(16) unsigned char slf_v8[0x8 + 0x18];
            using slf_v8_t0 = long long;
            slf_v8_t0& valueData = *reinterpret_cast<slf_v8_t0*>(slf_v8 + 0x8 + 0x0);
            static_assert(sizeof(slf_v8_t0) <= 0x8, "splitlocal_fix: valueData overruns its retail slot");
            using slf_v8_t1 = volatile int;
            slf_v8_t1& valueType = *reinterpret_cast<slf_v8_t1*>(slf_v8 + 0x8 + 0x8);
            static_assert(sizeof(slf_v8_t1) <= 0x4, "splitlocal_fix: v9 overruns its retail slot");
            valueData = 0;
            valueType = 3;
            // GFxValue member +0x10 (retail keeps it in the record; as a separate local the callee read garbage and wrote past the record)
            long long& pobj = *reinterpret_cast<long long*>(slf_v8 + 0x8 + 0x10);
            pobj = 0;
            ItemCard* o = enchantConstructMenu->itemCard;
            GFxValue_ObjectInterface_SetMember((void**)o->obj.objectInterface, (char*)o->obj.value, "type",
                                               &valueData, (o->obj.type & 0x8F) == 8);
            if (valueType & 0x40)
                GFxValue_ObjectInterface_ObjectRelease((void*)valueData, (char*)&valueData, (int*)pobj);
        }
        if (!enchantConstructMenu->showsItemCardName) {
            ItemCard* itemCard = enchantConstructMenu->itemCard;
            if (GFxValue_ObjectInterface_HasMember(itemCard->obj.objectInterface, (char*)itemCard->obj.value, "name",
                                                   (itemCard->obj.type & 0x8F) == 8)) {
                ItemCard* reloadedItemCard = enchantConstructMenu->itemCard;
                GFxValue_ObjectInterface_DeleteMember(reloadedItemCard->obj.objectInterface, (char*)reloadedItemCard->obj.value, "name",
                                                      (reloadedItemCard->obj.type & 0x8F) == 8);
            }
        }
        enchantConstructMenu->SetItemCardInfo(enchantConstructMenu->itemCard);
        return GFxValue_ObjectInterface_SetMember((void**)enchantConstructMenu->itemInfo.objectInterface, (char*)enchantConstructMenu->itemInfo.value,
                                                  "itemInfo", enchantConstructMenu->itemCard,
                                                  (enchantConstructMenu->itemInfo.type & 0x8F) == 8);
    }
    return r;
}
