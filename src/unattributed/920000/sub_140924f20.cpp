// name: InventoryMenu::BeginItemRename  // src: GUESS (confidence: medium) (Invokes Scaleform "EditItemName" or Steam Deck virtual keyboard; bails if entry already has custom n)
// sub_140924f20: trigger item name edit via virtual keyboard or Scaleform "EditItemName"
#include "types/InventoryEntryData.h"
#include "types/_nested.h"
#include "types/CraftingSubMenus__EnchantConstructMenu.h"
#include "types/ExtraTextDisplayData.h"
#include "types/BSWin32SystemUtility.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct GFxValue;
struct TESForm;
struct ControlMap;

extern "C" ControlMap* DAT_1431a5690;
extern "C" char* DAT_143204b30;
extern "C" int DAT_1420baab8;

extern "C" ExtraTextDisplayData* ExtraDataList_GetTextData(void* self);  // 140162e90
extern "C" const char* TESForm_GetFullName(TESForm* form);  // 1401e8460
extern "C" void* GFxValue_ctor_75550(void* self);  // 140575550
extern "C" unsigned int GFxValue_Release(GFxValue* self);  // 140575960
extern "C" long long* GFxValue_assign(void* a, void* b);  // 1405759c0
extern "C" void sub_140916890(void* a1, const char* src);
extern "C" void sub_140916970();
extern "C" unsigned char ControlMap_SetTextEntryMode(ControlMap* self, bool inc);  // 140cefd60
extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void* self, void* slot2, long long extra, const char* name, void* recs, unsigned int count, char resolve);  // 140cf6160
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, void* t, void* p);  // 140cf6890
extern "C" unsigned long long BSInputDeviceManager_QVkeyboard(void* a);  // 140cf98b0
extern "C" BSWin32SystemUtility* BSWin32SystemUtility_func(void);  // 141598ef0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4

namespace {
struct VKeyboardData {
    const char* text;
    void (*doneCb)(void*, const char*);
    void (*cancelCb)();
    uint64_t userParam;
    uint32_t maxChars;
    uint16_t flags;
};

struct TempGFxValue {
    void* obj;
    uint32_t type;
    uint32_t pad;
    union {
        const char* str;
        double num;
        int* ptr;
    } val;

    __forceinline ~TempGFxValue() {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(obj, this, val.ptr);
        }
    }
};
}

extern "C" void sub_140924f20(CraftingSubMenus__EnchantConstructMenu* self /* src: GUESS (medium) */) {
    if ((uint8_t)self->sliderShown != 0)
        return;

    InventoryEntryData* pEntry = self->craftItemPreview;  // src: GUESS (medium)
    clib::BSSimpleList<ExtraDataList*>* pExtraList = (clib::BSSimpleList<ExtraDataList*>*)pEntry->extraLists;  // src: GUESS (medium)
    if (pExtraList && pExtraList->item) {
        ExtraTextDisplayData* extra = ExtraDataList_GetTextData(pExtraList->item);  // src: GUESS (medium)
        // Bail out when the entry already has a custom name or owner quest
        if (extra && (extra->displayNameText != nullptr || extra->ownerQuest != nullptr))
            return;
    }

    ControlMap_SetTextEntryMode(ControlMap_pInstance, true);
    BSWin32SystemUtility* inp = BSWin32SystemUtility_func();  // src: GUESS (medium)
    if (*(uint8_t*)&inp->isRunningOnSteamDeck != 0) {
        VKeyboardData vk;  // src: GUESS (medium)
        vk.text = nullptr;
        vk.doneCb = nullptr;
        vk.userParam = 0;
        vk.cancelCb = nullptr;
        vk.maxChars = 0x14;
        vk.flags = 0;
        vk.text = TESForm_GetFullName((TESForm*)*(void**)self->craftItemPreview);
        vk.doneCb = &sub_140916890;
        vk.cancelCb = &sub_140916970;
        uint64_t mgr = BSInputDeviceManager_QVkeyboard(g_Main_ctor_ptr);  // src: GUESS (medium)
        (*(void (**)(uint64_t, VKeyboardData*))(*(uint64_t*)mgr + 0x58))(mgr, &vk);
    } else {
        long long args[6];  // src: GUESS (medium)
        EHVectorConstructorIterator(args, 0x18, 2, (void(__cdecl*)(void*)) & GFxValue_ctor_75550, (void(__cdecl*)(void*)) & GFxValue_Release);

        const char* name = TESForm_GetFullName((TESForm*)*(void**)self->craftItemPreview);  // src: GUESS (medium)
        {
            TempGFxValue tmp;  // src: GUESS (medium)
            tmp.obj = nullptr;
            tmp.type = 4;
            tmp.val.str = name;
            GFxValue_assign(&args[0], &tmp);
        }
        {
            TempGFxValue tmp;  // src: GUESS (medium)
            tmp.obj = nullptr;
            tmp.type = 3;
            tmp.val.num = (double)(unsigned int)uMaxCustomItemNameLength_Interface;
            GFxValue_assign(&args[3], &tmp);
        }

        char resolve = ((self->craftingMenu.type & 0x8F) == 8) ? 1 : 0;  // src: GUESS (medium)
        GFxValue_ObjectInterface_Invoke(self->craftingMenu.objectInterface, (char*)self->craftingMenu.value, 0, "EditItemName", args, 2, resolve);
        CRT_EHVectorDestructorIterator(args, 0x18, 2, (void (*)(void*))&GFxValue_Release);
    }
}
