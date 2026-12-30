// name: CraftingSubMenus::EnchantConstructMenu::SetFilter  // src: GUESS (confidence: medium) (sets each entry's visible flag from a filter mask and, when asked, updates the movie)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140927750: refresh the per-entry enable flag (+0x11) for every entry in the list at +0x118 (count +0x128)
// from the filter mask a2, then, for the active menu modes, invoke the Scaleform method "UpdateItemList" with a3.
#include "types/CraftingSubMenus__EnchantConstructMenu.h"

namespace {
// Struct_140927750_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140927750_v7 {
    unsigned char _pad_0[0xC];
    int filterFlags;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* inventoryData;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140927750_v7) == 0x20, "Struct_140927750_v7 layout");
}
extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void** self, char* slot2, long long extra, const char* name, void* args, unsigned count, char resolve);  // 140cf6160
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* obj, void* self, long long data);  // 140cf6890
extern "C" int InventoryEntryData_GetSoulLevel(void* self);  // 140228bc0
extern "C" unsigned char CraftingSubMenus_EnchantConstructMenu_CanSelectEntry(CraftingSubMenus__EnchantConstructMenu* self, unsigned int idx, int flag);  // 140928d50

namespace {
// Scaleform GFx value (object ptr, type bits, payload); owns a managed ref when type & 0x40.
struct GFxVal {
    void* obj;
    unsigned type;
    long long data;
    ~GFxVal() {
        if (type & 0x40)
            GFxValue_ObjectInterface_ObjectRelease(obj, this, data);
    }
};
}

extern "C" void sub_140927750(CraftingSubMenus__EnchantConstructMenu* self /* src: GUESS (medium) */, int filterFlags /* src: GUESS (medium) */, char refreshFlag /* src: GUESS (high) */) {
    unsigned int i = 0;
    if (i < self->listEntries.size) {
        do {
            Struct_140927750_v7* entry = (Struct_140927750_v7*)(((char**)self->listEntries.data))[i];
            int unk0C = entry->filterFlags;
            if ((unk0C & 0xA) == 0) {
                int matchingFlags = filterFlags & unk0C;
                unsigned char isEnabled;
                if (unk0C == 0x40 && 0u < self->selected.effects.size) {
                    if (!matchingFlags || (float)InventoryEntryData_GetSoulLevel(entry->inventoryData) < self->enchantmentCost)
                        isEnabled = 0;
                    else
                        isEnabled = 1;
                } else {
                    if (!matchingFlags || !CraftingSubMenus_EnchantConstructMenu_CanSelectEntry(self, i, 0))
                        isEnabled = 0;
                    else
                        isEnabled = 1;
                }
                (((char**)self->listEntries.data))[i][0x11] = isEnabled;
            }
            i++;
        } while (i < self->listEntries.size);
    }
    if ((self->craftingMenu.type & 0x8f) - 6u <= 2u) {
        GFxVal v;
        v.obj = 0;
        v.type = 2;
        *(char*)&v.data = refreshFlag;
        GFxValue_ObjectInterface_Invoke((void**)self->craftingMenu.objectInterface, (char*)self->craftingMenu.value, 0, "UpdateItemList", &v, 1,
                                        (self->craftingMenu.type & 0x8f) == 8);
    }
}
