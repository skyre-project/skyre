// name: CraftingSubMenus::EnchantConstructMenu::CalculateCharge  // src: EXE (FxDelegate callback "CalculateCharge" registered by sub_14091e050, vtable slot of that class)
// sub_14091ec10: slider value update (record float write, owner refresh, SetSliderValue dispatch)
#include "types/FxDelegateArgs.h"
#include <windows.h>
#include "types/GFxValue.h"
#include "global_names.h"  // global names

namespace {
// Struct_14091ec10_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14091ec10_v3 {
    unsigned char _pad_0[0xC];
    int entryKind;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x10];
    float sliderValue;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_14091ec10_v3) == 0x28, "Struct_14091ec10_v3 layout");
}

namespace {
// Struct_14091ec10_v2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of CraftingSubMenus::EnchantConstructMenu at the same offsets
struct Struct_14091ec10_v2 {
    unsigned char _pad_0[0x38];
    void* menuInterface;                        // 38  src: GUESS (medium)
    unsigned int menuType;                 // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
    void* menuObject;  // 48  src: GUESS (medium)
    unsigned char _pad_50[0xC8];
    void* listEntries;  // 118
    unsigned char _pad_120[0x8];
    unsigned int listEntryCount;  // 128  src: GUESS (medium)
    unsigned char _pad_12C[0x74];
    void* craftItemPreview;  // 1A0
    unsigned char _pad_1A8[0x38];
    long long craftItem;  // 1E0  src: GUESS (low)
    unsigned char _pad_1E8[0x18];
    unsigned int sliderEnchantmentIndex;  // 200
    unsigned char _pad_204[0xC];
    unsigned int enabledFilters;                // 210
    float enchantmentCost;                       // 214
    float chargeAmount;                       // 218
    unsigned char _pad_21C[0x4];
};
static_assert(sizeof(Struct_14091ec10_v2) == 0x220, "Struct_14091ec10_v2 layout");
}
extern "C" void* TESAudio_GetNoActivationSound(void);  // 1405e9ae0
extern "C" void SendHUDMessage_ShowHUDMessage(const char* text, void* ctx, bool dedupe);  // 140991a30
extern "C" void UIUtils_PlayMenuSound_92170(char* p1);  // 140992170
extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void** self, char* slot2, long long extra, const char* name, char* recs, unsigned count, char resolve);  // 140cf6160
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" void CraftingSubMenus_EnchantConstructMenu_UpdateEnchantment(void* self);  // 1409272d0
extern "C" void CraftingSubMenus_EnchantConstructMenu_SetFilter(void* self, unsigned v, int zero);  // 140927750
extern "C" void CraftingSubMenus_EnchantConstructMenu_UpdateEntryList(void* self, void* slot, int zero);  // 140918960
extern "C" void CraftingSubMenu_SetItemInfo_Entry(void* self, void* p);  // 1409174d0
extern "C" void CraftingSubMenu_SetItemInfo_Form(void* self, void* p);  // 140917610
extern "C" const char* DAT_1420b0070;
extern "C" char DAT_141973f98[];

namespace {
struct Rec {
    void* a;
    unsigned b;
    double c;
    ~Rec() {
        if (b & 0x40)
            GFxValue_ObjectInterface_ObjectRelease(a, (char*)&a, (int*)&c);
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_14091ec10(FxDelegateArgs* self) {
    char* result = nullptr;
    Struct_14091ec10_v2* enchantConstructMenu = (Struct_14091ec10_v2*)self->_handler;
    if (self->_numArgs) {
        unsigned idx = enchantConstructMenu->sliderEnchantmentIndex;
        if (idx < enchantConstructMenu->listEntryCount) {
            Struct_14091ec10_v3* listEntry = (Struct_14091ec10_v3*)((char**)enchantConstructMenu->listEntries)[(long long)idx];
            if (listEntry->entryKind == 0x10) {
                float previousValue = listEntry->sliderValue;
                listEntry->sliderValue = *(double*)&self->_args->Value;
                CraftingSubMenus_EnchantConstructMenu_UpdateEnchantment(enchantConstructMenu);
                if (enchantConstructMenu->chargeAmount < enchantConstructMenu->enchantmentCost) {
                    SendHUDMessage_ShowHUDMessage(sEnchantInsufficientCharge, 0, true);
                    void* c = TESAudio_GetNoActivationSound();
                    UIUtils_PlayMenuSound_92170((char*)c);
                    listEntry->sliderValue = previousValue;
                    CraftingSubMenus_EnchantConstructMenu_UpdateEnchantment(enchantConstructMenu);
                    Rec r;
                    r.a = 0;
                    r.b = 3;
                    r.c = previousValue;
                    GFxValue_ObjectInterface_Invoke((void**)enchantConstructMenu->menuInterface, (char*)enchantConstructMenu->menuObject, 0,
                                                    str_SetSliderValue, (char*)&r.a, 1,
                                                    (enchantConstructMenu->menuType & 0x8F) == 8);
                }
                CraftingSubMenus_EnchantConstructMenu_SetFilter(enchantConstructMenu, enchantConstructMenu->enabledFilters, 0);
                CraftingSubMenus_EnchantConstructMenu_UpdateEntryList(enchantConstructMenu, &enchantConstructMenu->listEntries, 0);
                result = (char*)(enchantConstructMenu->craftItem);
                if (result) {
                    Rec q;
                    q.a = 0;
                    q.b = 0;
                    void* craftPreview = enchantConstructMenu->craftItemPreview;
                    if (craftPreview)
                        CraftingSubMenu_SetItemInfo_Entry(enchantConstructMenu, craftPreview);
                    else
                        CraftingSubMenu_SetItemInfo_Form(enchantConstructMenu, result);
                    result = (char*)(q.b >> 6);
                }
            }
        }
    }
    return (long long)result;
}
