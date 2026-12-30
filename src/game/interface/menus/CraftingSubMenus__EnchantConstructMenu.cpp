// CraftingSubMenus__EnchantConstructMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CraftingSubMenus__EnchantConstructMenu.h
#include "types/TESFurniture.h"
#include "types/CraftingSubMenus__CraftingSubMenu.h"
#include "types/CraftingSubMenus__EnchantConstructMenu.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names
namespace {
struct Obj;
struct VObj;
}
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void BGSEntryPoint_HandleEntryPoint(int id_, Obj* obj, ...);  // 14038cff0
extern "C" void* GFxValue_ctor_75550(char* self);  // 140575550
extern "C" unsigned GFxValue_Release(char* self);  // 140575960
extern "C" __int64 EnchantConstructSelections_Clear(__int64* a1);  // 14091f7a0
extern "C" void CraftingSubMenus_EnchantConstructMenu_RebuildList(CraftingSubMenus__EnchantConstructMenu* self, bool refreshFlag);  // 1409212b0
extern "C" void CraftingSubMenus_CraftingSubMenu_SetMenuDescription(CraftingSubMenus__CraftingSubMenu* self, void* a2);  // 1409264c0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char GFxValue_ObjectInterface_GetElement(void** rootHandle, void* arrayObj, int index, void* tag);  // 140cf5820
extern "C" bool GFxValue_ObjectInterface_GetMember(void** ctx, VObj* obj, void* x, char* var, bool flag);  // 140cf5a40
extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void** self, char* slot2, long long extra, const char* name, char* recs, unsigned count, char resolve);  // 140cf6160
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);  // 140cf8350
extern "C" char vtbl_141973df0[];
extern "C" char vtbl_141973e38[];
extern "C" char vtbl_141973dd8[];
extern "C" char DAT_141b58020[];
extern "C" char* DAT_1420afec0;
extern "C" char* DAT_1420afed8;
extern "C" char* DAT_1420b0028;
extern "C" char* DAT_1420afef0;
extern "C" char* DAT_1420aff08;
extern "C" char* DAT_1420aff20;
extern "C" Obj* DAT_143230778;
namespace {

struct GFxVal {
    void* p0;
    uint32_t type;
    uint32_t pad;
    union {
        const char* str;
        double num;
        bool b;
        void* ptr;
        int* ip;
    } val;

    __forceinline GFxVal() {
        GFxValue_ctor_75550((char*)this);
    }
    __forceinline GFxVal(int) : p0(nullptr), type(0) {}
    __forceinline GFxVal(const char* s) : p0(nullptr), type(4) {
        val.str = s;
    }
    __forceinline GFxVal(bool b_val) : p0(nullptr), type(2) {
        val.b = b_val;
    }
    __forceinline ~GFxVal() {
        if (type & 0x40) {
            GFxValue_ObjectInterface_ObjectRelease(p0, (char*)this, val.ip);
            p0 = nullptr;
        }
    }
    __forceinline void SetString(const char* s) {
        if (type & 0x40) {
            GFxValue_ObjectInterface_ObjectRelease(p0, (char*)this, val.ip);
            p0 = nullptr;
        }
        type = 4;
        val.str = s;
    }
    __forceinline void SetNumber(double d) {
        if (type & 0x40) {
            GFxValue_ObjectInterface_ObjectRelease(p0, (char*)this, val.ip);
            p0 = nullptr;
        }
        type = 3;
        val.num = d;
    }
    __forceinline void SetBool(bool b_val) {
        if (type & 0x40) {
            GFxValue_ObjectInterface_ObjectRelease(p0, (char*)this, val.ip);
            p0 = nullptr;
        }
        type = 2;
        val.b = b_val;
    }
};

struct Arr1 {
    char d[0x10];
    __forceinline Arr1() { BSTArrayHeapAllocator_ctor(d); }
    __forceinline ~Arr1() { GFxValue_Release(d); }
};

struct Arr2 {
    char d[0x08];
    __forceinline Arr2() { BSTArrayBase_ctor(d); }
};

struct ArrPair {
    Arr1 a1;
    Arr2 a2;
    uint64_t p18;
    uint32_t p20;
    uint32_t pad;
    __forceinline ArrPair() : a1(), a2(), p18(0), p20(0) {}
};

// Sub170's tail: with its two qwords this is EnchantConstructMenu::Selections (0x30): the effects BSTArray, then
// numEnchantmentsAllowed, a DWORD at +0x198 (retail: mov dword ptr [rdi+0x28],1).  It used ArrPair (the listEntries
// shape: qword +0x18, dword +0x20), so the ctor also wrote +0x19c..+0x1a3.
struct SelArr {
    Arr1 a1;
    Arr2 a2;
    uint32_t p18;
    uint32_t pad1C;
    __forceinline SelArr() : a1(), a2(), p18(0) {}
};

struct Sub170 {
    uint64_t p0;
    uint64_t p8;
    SelArr arr;
    __forceinline Sub170() : p0(0), p8(0), arr() {
        arr.p18 = 1;
        EnchantConstructSelections_Clear((__int64*)this);
    }
};
static_assert(sizeof(Sub170) == 0x30 && __builtin_offsetof(SelArr, p18) == 0x18, "Sub170 layout");

// retail (sub_14091b010 +0x12c..+0x16b): [+0x8]=0, vtable, arrays at +0x10 / +0x20, qwords +0x28 / +0x30 / +0x38,
// dword +0x40, qword +0x48, float 1.0 at +0x50 -- 0x58 bytes. The old ArrPair-based layout (dword at +0x30, one
// qword too many) wrote 1.0f at +0x200 (then overwritten) and left +0x1f8 at 0.
struct Sub1A8 {
    void* vtbl;
    uint64_t p8;
    Arr1 a1;
    Arr2 a2;
    uint64_t p28;
    uint64_t p30;
    uint64_t p38;
    uint32_t p40;
    uint32_t pad44;
    uint64_t p48;
    float p50;
    uint32_t pad54;
    __forceinline Sub1A8() : vtbl(vtbl_141973dd8), p8(0), a1(), a2(), p28(0), p30(0), p38(0), p40(0), p48(0), p50(1.0f) {}
};
static_assert(sizeof(Sub1A8) == 0x58 && __builtin_offsetof(Sub1A8, p50) == 0x50, "Sub1A8 layout");

}

// sub_14091b010  name: CraftingSubMenus::EnchantConstructMenu::EnchantConstructMenu  // src: LE_MAP (??0EnchantConstructMenu@CraftingSubMenus@@QAE@AAV?$GPtr@VGFxMovieView@@@@AAVTESFurniture@@@Z, matched within its source file (tools: small pool), confidence: medium: score 20.3, gap 11.9)
// sub_14091b010: CraftingSubMenus::EnchantConstructMenu constructor
CraftingSubMenus__EnchantConstructMenu* CraftingSubMenus__EnchantConstructMenu::EnchantConstructMenu(long long* initArgs /* src: GUESS (medium) */, TESFurniture* furniture /* src: GUESS (medium) */) {
    SKD_FN(14091b010);
    __assume(this != nullptr);
    {
        GFxVal tmp("EnchantConstruct");
        this->CraftingSubMenu(initArgs, (long long)furniture, (long long)&tmp);
    }
    *(void**)this = vtbl_141973df0;
    *(void**)&static_cast<BSTEventSinkT<TESFurnitureEvent>&>(*this) = vtbl_141973e38;

    new ((char*)&this->listEntries) ArrPair();

    GFxVal* categoryList = new ((char*)&this->categories) GFxVal(0);  // src: GUESS (medium)
    GFxVal* entryList = new ((char*)&this->inventoryLists) GFxVal(0);  // src: GUESS (medium)

    new ((char*)&this->selected) Sub170();

    this->craftItemPreview = 0;

    new ((char*)&this->createEffectFunctor) Sub1A8();

    this->sliderEnchantmentIndex = 0xFFFFFFFF;
    *(uint64_t*)&this->sliderMaxMagnitude = 0x3F800000;
    this->currentCategory = 0;
    *(uint64_t*)&this->enabledFilters = 0x7F;
    *(uint32_t*)&this->chargeAmount = 0;
    *(uint16_t*)&this->exiting = 0;
    this->hasHighlightedEntry = 0;

    int* listParams = (int*)&this->filters[0];  // src: GUESS (low)
    listParams[0] = 10;
    listParams[1] = 0;
    listParams[2] = 5;
    listParams[3] = 0x30;
    listParams[4] = 0x40;

    float scaleValue = 1.0f;  // src: GUESS (low)
    BGSEntryPoint_HandleEntryPoint(0x50, g_pPlayer, &scaleValue);
    int scaleInt = scaleValue;  // src: GUESS (low)
    int roundUp = (scaleValue - (float)scaleInt) >= 0.5f;  // src: GUESS (low)
    this->selected.numEnchantmentsAllowed = (uint32_t)(int64_t)(float)(scaleInt + roundUp);

    char Buffer[1024];
    crt_sprintf_s_18990(Buffer, 0x400, "%s: %s", sEnchanting, sEnchantMenuDescription);
    CraftingSubMenus_CraftingSubMenu_SetMenuDescription(this, Buffer);

    {
        GFxVal tmp(true);
        GFxValue_ObjectInterface_SetMember(
            (void**)this->craftingMenu.objectInterface,
            (char*)this->craftingMenu.value,
            "bCanCraft",
            &tmp,
            (this->craftingMenu.type & 0x8F) == 8);
    }

    GFxValue_ObjectInterface_GetMember(
        (void**)this->craftingMenu.objectInterface,
        (VObj*)this->craftingMenu.value,
        "CategoryList",
        (char*)categoryList,
        (this->craftingMenu.type & 0x8F) == 8);

    if (((categoryList->type & 0x8F) - 6) <= 2) {
        const char* categoryNames[5];  // src: GUESS (medium)
        categoryNames[0] = sDisenchant;
        categoryNames[1] = str_Empty_19;
        categoryNames[2] = sItem_value;
        categoryNames[3] = sEnchantment;
        categoryNames[4] = sSoulGem;

        GFxVal categoryItems[15];  // src: GUESS (medium)
        for (unsigned int i = 0; i < 5; ++i) {
            unsigned int idx = i * 3;  // src: GUESS (low)
            categoryItems[idx].SetString(categoryNames[i]);
            double d = (double)(unsigned int)listParams[i];  // src: GUESS (low)
            categoryItems[idx + 1].SetNumber(d);
            categoryItems[idx + 2].SetBool(true);
        }

        GFxValue_ObjectInterface_Invoke(
            (void**)categoryList->p0,
            (char*)categoryList->val.ptr,
            0,
            "SetCategoriesList",
            (char*)categoryItems,
            15,
            (categoryList->type & 0x8F) == 8);

        GFxVal categoriesList(0);  // src: GUESS (medium)
        GFxValue_ObjectInterface_GetMember(
            (void**)categoryList->p0,
            (VObj*)categoryList->val.ptr,
            "CategoriesList",
            (char*)&categoriesList,
            (categoryList->type & 0x8F) == 8);

        uint32_t categoriesType = categoriesList.type & 0x8F;  // src: GUESS (low)
        if (categoriesType - 6 <= 2) {
            GFxValue_ObjectInterface_GetMember(
                (void**)categoriesList.p0,
                (VObj*)categoriesList.val.ptr,
                "entryList",
                (char*)entryList,
                categoriesType == 8);
        }

        if ((entryList->type & 0x8F) == 7) {
            GFxVal firstEntry(0);  // src: GUESS (low)
            if (GFxValue_ObjectInterface_GetElement((void**)entryList->p0, entryList->val.ptr, 1, &firstEntry)) {
                {
                    GFxVal div(true);
                    GFxValue_ObjectInterface_SetMember(
                        (void**)firstEntry.p0,
                        (char*)firstEntry.val.ptr,
                        "divider",
                        &div,
                        (firstEntry.type & 0x8F) == 8);
                }
                GFxValue_ObjectInterface_Invoke(
                    (void**)categoryList->p0,
                    (char*)categoryList->val.ptr,
                    0,
                    "InvalidateListData",
                    nullptr,
                    0,
                    (categoryList->type & 0x8F) == 8);
            }
        }

        CraftingSubMenus_EnchantConstructMenu_RebuildList(this, true);
    }

    this->UpdateInterface();
    this->UpdateCraftingInfo(0x17);
    return this;
}
