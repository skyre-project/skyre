// name: CraftingSubMenus::EnchantConstructMenu::UpdateIngredientList  // src: GUESS (confidence: medium) (makes an object with Name, RequiredCount and PlayerCount for item, effects and soul gem)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1409280e0 -- build a Scaleform array of item descriptors for the menu a1: one entry for the primary
// source (a1+0x170), then one {Name, RequiredCount, PlayerCount} object per entry of the list at a1+0x180
// (count a1+0x198, valid prefix a1+0x190), then the trailing source (a1+0x178); finally hand the array to
// sub_140927d50. Value slots are GFx-style {iface, type, data}; types with bit 6 set are released.
#include "types/CraftingSubMenus__CraftingSubMenu.h"
#include "types/CraftingSubMenus__EnchantConstructMenu.h"
#include "global_names.h"  // global names
extern "C" void CraftingSubMenus_CraftingSubMenu_AddRequirement(CraftingSubMenus__CraftingSubMenu* self, void* arr, const char* name, int one, unsigned flag);  // 14091e7c0
extern "C" void CraftingSubMenus_CraftingSubMenu_UpdateIngredients(CraftingSubMenus__CraftingSubMenu* self, const char* key, void* arr, int z);  // 140927d50
extern "C" void GFxValue_ObjectInterface_SetMember(void* ifc, void* data, const char* name, void* val, unsigned char resolve);  // 140cf8350
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* ifc, void* val, void* data);  // 140cf6890
extern "C" void GFxValue_ObjectInterface_PushBack(void* ifc, void* data, void* val);  // 140cf6ab0
extern "C" const char* DAT_1420afef0;
extern "C" const char* DAT_1420aff08;
extern "C" const char* DAT_1420aff20;
extern "C" const char* DAT_1420af068;

namespace {
struct V {
    void* ifc;
    unsigned type;
    union {
        double d;
        const char* s;
        void* p;
    } u;
};
inline void setMember(V& obj, const char* name, V& val) {
    GFxValue_ObjectInterface_SetMember(obj.ifc, obj.u.p, name, &val, (obj.type & 0x8F) == 8);
    if (val.type & 0x40)
        GFxValue_ObjectInterface_ObjectRelease(val.ifc, &val, val.u.p);
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1409280e0(CraftingSubMenus__EnchantConstructMenu* self /* src: GUESS (medium) */) {
    V arr;
    try {
        arr.ifc = 0;
        arr.type = 0;
        void* host = self->view;
        (*(void (**)(void*, V*))(*(char**)host + 0x70))(host, &arr);
        char* item = (char*)self->selected.item;
        const char* itemName = item ? (*(const char* (**)(void*))(*(char**)item + 0x18))(item) : sItem_value;
        CraftingSubMenus_CraftingSubMenu_AddRequirement(self, &arr, itemName, 1, item != 0);
        unsigned size = self->selected.effects.size;
        for (unsigned i = 0; i < self->selected.numEnchantmentsAllowed; ++i) {
            char* ingredient;
            const char* ingredientName;
            if (i >= size) {
                ingredient = 0;
                ingredientName = sEnchantment;
            } else {
                char* base = (char*)self->selected.effects.data;
                ingredient = ((char**)base)[i];
                if (ingredient)
                    ingredientName = (*(const char* (**)(void*))(*(char**)ingredient + 0x18))(ingredient);
                else
                    ingredientName = sEnchantment;
            }
            void* h = self->view;
            if (h && (arr.type & 0x8F) == 7) {
                V o;
                o.ifc = 0;
                o.type = 0;
                (*(void (**)(void*, V*, int, int, int))(*(char**)h + 0x68))(h, &o, 0, 0, 0);
                V t;
                t.ifc = 0;
                t.type = 4;
                t.u.s = ingredientName;
                setMember(o, "Name", t);
                t.ifc = 0;
                t.type = 3;
                t.u.d = 1.0;
                setMember(o, "RequiredCount", t);
                t.ifc = 0;
                t.type = 3;
                t.u.d = ingredient != 0;
                setMember(o, "PlayerCount", t);
                GFxValue_ObjectInterface_PushBack(arr.ifc, arr.u.p, &o);
                if (o.type & 0x40)
                    GFxValue_ObjectInterface_ObjectRelease(o.ifc, &o, o.u.p);
            }
        }
        char* soulGem = (char*)self->selected.soulGem;
        const char* soulGemName = soulGem ? (*(const char* (**)(void*))(*(char**)soulGem + 0x18))(soulGem) : sSoulGem;
        CraftingSubMenus_CraftingSubMenu_AddRequirement(self, &arr, soulGemName, 1, soulGem != 0);
        CraftingSubMenus_CraftingSubMenu_UpdateIngredients(self, sRequirementsText, &arr, 0);
        if (arr.type & 0x40)
            GFxValue_ObjectInterface_ObjectRelease(arr.ifc, &arr, arr.u.p);
    } catch (...) { throw; }
}
