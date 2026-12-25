// name: GetInventoryFilterFlag  // src: GUESS (confidence: medium) (one bit per kind of item by form type; food and raw materials among the potions are told apart)
// Which category of the inventory menu an item belongs to.
#include "types/TESBoundObject.h"
#include "types/_enums.h"

enum InventoryFilter {
    kWeapons = 0x2,
    kArmor = 0x4,
    kPotions = 0x8,
    kScrolls = 0x10,
    kFood = 0x20,
    kIngredients = 0x40,
    kBooks = 0x80,
    kKeys = 0x100,
    kMisc = 0x200,
};

struct KeywordForm;  // BGSKeywordForm
struct KeywordFormVtbl {
    void* unk00[4];
    bool (*HasKeyword)(KeywordForm* self, void* keyword);  // 20
};
struct KeywordForm {
    const KeywordFormVtbl* vtbl;
};

extern "C" void* BGSDefaultObjectManager_GetDefaultObject(int index);  // 140154440: BGSDefaultObjectManager::GetDefaultObject

static __forceinline InventoryFilter AlchemyItemFilter(TESBoundObject* item) {
    const int kIsFood = 0x2E8 / 8;  // virtual slot of AlchemyItem
    const int kMiscPotionKeyword = 0xE9;  // default object

    if ((*(bool (***)(TESBoundObject*))item)[kIsFood](item))
        return kFood;
    if (BGSDefaultObjectManager_GetDefaultObject(kMiscPotionKeyword)) {
        KeywordForm* keywords = (KeywordForm*)((char*)item + 0x40);
        void* keyword = BGSDefaultObjectManager_GetDefaultObject(kMiscPotionKeyword);
        if (keywords->vtbl->HasKeyword(keywords, keyword))
            return kMisc;
    }
    return kPotions;
}

extern "C" InventoryFilter sub_140941170(TESBoundObject* item) {
    switch ((unsigned char)item->formType) {
    case 0x17:  // scroll
        return kScrolls;
    case 0x1A:  // armor
        return kArmor;
    case 0x1B:  // book
        return kBooks;
    case 0x1E:  // ingredient
        return kIngredients;
    case 0x29:  // weapon
    case 0x2A:  // ammunition
        return kWeapons;
    case 0x2D:  // key
        return kKeys;
    case 0x2E:  // potion, food
        return AlchemyItemFilter(item);
    default:
        return kMisc;
    }
}
