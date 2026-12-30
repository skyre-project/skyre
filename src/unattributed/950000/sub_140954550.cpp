// name: FavoritesMenu::ActivateSelectedEntry  // src: GUESS (confidence: medium) (reads selected entry from menu+0x30, checks GFx "enabled", dispatches form action or shows HUD messa)
// sub_140954550: activate selected entry in favorites menu
#include "types/TESBoundObject.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct MagicFavoriteEntry;
struct TESObjectREFR;

namespace {
// Struct_140954550_menu: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140954550_menu {
    unsigned char _pad_0[0x30];
    void* itemList;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140954550_menu) == 0x38, "Struct_140954550_menu layout");
}

struct VObj;

extern "C" long long MagicItemList_GetSelectedItem(void* menuList);  // 140956c10
extern "C" unsigned int MagicFavoriteEntry_GetFilterFlag(MagicFavoriteEntry* favoriteEntry);  // 140956d10
extern "C" long long MagicItemList_Update_Impl(void* self, TESObjectREFR* a2);  // 140956ef0
extern "C" bool GFxValue_ObjectInterface_GetMember(void* ctx, void* obj, const void* x, void* var, bool flag);  // 140cf5a40
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, void* t, void* p);  // 140cf6890
extern "C" unsigned int Actor_GetCurrentVoiceState(void* a);  // 1406d9250
extern "C" unsigned char MessageBoxMenu_Create_625f0(long long self, long long callback, unsigned char isBlocking, unsigned messageType, unsigned messageCode, long long buttonList, ...);  // 1409625f0
extern "C" void SendHUDMessage_ShowHUDMessage(const char* text, void* ctx, bool dedupe);  // 140991a30
extern "C" long long ActorEquipManager_ToggleEquipSpell(char* self, char* actor, TESBoundObject* a3, char* a4);  // 1406dd410
extern "C" unsigned long long ActorEquipManager_ToggleEquipShout(char* self, char* a2, TESBoundObject* a3);  // 1406dd510

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char* DAT_143230778;
extern "C" char* DAT_1431a42f8;
extern "C" long long DAT_1420abc78;
extern "C" long long DAT_1420af008;
extern "C" const char* DAT_1420af020;

namespace {
struct TagScope {
    unsigned* ptr;
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        unsigned* p = &core1_tlsAllocTag;
        ptr = p;
        old = *p;
        *p = tag;
    }
    __forceinline ~TagScope() {
        *ptr = old;
    }
};

struct GFxValue {
    void* p0;
    uint32_t type;
    uint32_t pad;
    int* data;

    __forceinline GFxValue() : p0(nullptr), type(0) {}
    __forceinline ~GFxValue() {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(p0, this, data);
        }
    }
};

struct ItemEntry {
    char pad0[0x18];
    char* form;
    void** gfCtx;
    uint32_t gfType;
    uint32_t pad2C;
    VObj* gfObj;
};
}  // namespace

extern "C" void sub_140954550(Struct_140954550_menu* menu /* src: GUESS (low) */, char* extra /* src: GUESS (low) */) {
    TagScope tag(0x46);
    // menu+0x30 holds the selected entry handle
    ItemEntry* entry = reinterpret_cast<ItemEntry*>(MagicItemList_GetSelectedItem(menu->itemList));
    if (entry) {
        TESBoundObject* form = (TESBoundObject*)entry->form;
        bool enabled;
        {
            // GFxValue::ObjectInterface::GetMember(ctx, obj, "enabled", &val, isDisplayObj)
            GFxValue val;
            bool isDisplayObj = (entry->gfType & 0x8F) == 8;
            GFxValue_ObjectInterface_GetMember(entry->gfCtx, entry->gfObj, "enabled", &val, isDisplayObj);
            enabled = true;
            if ((val.type & 0x8F) == 2) {
                enabled = *reinterpret_cast<uint8_t*>(&val.data) != 0;
            }
        }
        if (!enabled) {
            // disabled entry: only form type 0x77 gets a message
            if (form->formType == 0x77) {
                if (Actor_GetCurrentVoiceState(g_pPlayer)) {
                    SendHUDMessage_ShowHUDMessage(sFailShouting, nullptr, true);
                } else {
                    MessageBoxMenu_Create_625f0(sFailSpendSoul, 0, 0, 0x19, 4, sOk, 0LL);
                }
            }
        } else {
            // enabled entry: dispatch equip action by form type, then refresh the list
            if ((MagicFavoriteEntry_GetFilterFlag((MagicFavoriteEntry*)entry) & 0x100) == 0 && form) {
                uint8_t formType = form->formType;
                if (formType == 0x16) {
                    ActorEquipManager_ToggleEquipSpell(ActorEquipManager_pInstance, g_pPlayer, form, extra);
                } else if (formType == 0x77) {
                    ActorEquipManager_ToggleEquipShout(ActorEquipManager_pInstance, g_pPlayer, form);
                }
                MagicItemList_Update_Impl(menu->itemList, (TESObjectREFR*)g_pPlayer);
            }
        }
    }
}
