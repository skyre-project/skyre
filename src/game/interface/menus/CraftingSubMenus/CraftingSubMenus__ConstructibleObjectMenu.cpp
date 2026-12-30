// CraftingSubMenus__ConstructibleObjectMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CraftingSubMenus__ConstructibleObjectMenu.h
#include "types/Struct_140923fa0.h"
#include "types/FxDelegateHandler__CallbackProcessor.h"
#include "types/CraftingSubMenus__ConstructibleObjectMenu.h"
#include "types/TESForm.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <new>
#include <windows.h>
#include "types/GMemoryHeap.h"
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
#include "global_names.h"  // global names
#include "types/TESFurniture.h"
#include "types/BGSKeywordForm.h"
#include "types/NiRefObject.h"
#include "types/BGSStoryEventManager.h"
#include "types/TESObjectREFR.h"
#include "types/BGSLocation.h"
#include "types/BGSConstructibleObject.h"
#include "types/PlayerCharacter.h"
#include "types/BSTEventSource.h"

namespace {
// Struct_1409194a0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409194a0_a1 {
    unsigned char _pad_0[0x10];
    void* eventSinkTable;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x10C];
    unsigned char unk124[0x4];  // 124  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409194a0_a1) == 0x128, "Struct_1409194a0_a1 layout");
}

namespace {
// Struct_1409194a0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409194a0_p {
    unsigned char _pad_0[0x14];
    int formId;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409194a0_p) == 0x18, "Struct_1409194a0_p layout");
}

namespace {
// Struct_140923fa0_ret: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140923fa0_ret {
    unsigned char _pad_0[0x1A];
    char formType;  // 1A  src: GUESS (medium)
    unsigned char _pad_1B[0x25];
    long long createdItem;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140923fa0_ret) == 0x48, "Struct_140923fa0_ret layout");
}
namespace {
struct VObj;
}
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" TESForm* BGSDefaultObjectManager_func();  // 1401c8530
extern "C" bool BSTScatterTable_int_int_InsertOrAssign(long long param_1, int* param_2, unsigned* param_3);  // 140293160
extern "C" void* GFxValue_ctor_75550(char* self);  // 140575550
extern "C" unsigned GFxValue_Release(char* self);  // 140575960
extern "C" char* CraftingSubMenus_CraftingSubMenu_ctor(char* self, long long* movieRef, long long ctxArg, long long nameArg);  // 14091abb0
extern "C" void CraftingSubMenus_ConstructibleObjectMenu_RebuildList(char* menu);  // 140924540
extern "C" void CraftingSubMenus_CraftingSubMenu_SetMenuDescription(char* self, void* a2);  // 1409264c0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" bool GFxValue_ObjectInterface_GetMember(void** ctx, VObj* obj, void* x, char* var, bool flag);  // 140cf5a40
extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void** self, char* slot2, long long extra, const char* name, char* recs, unsigned count, char resolve);  // 140cf6160
extern "C" void GFxValue_ObjectInterface_ObjectAddRef(void* /*unused*/, char* tag, int* obj);  // 140cf6830
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" char GFxValue_ObjectInterface_SetElement(__int64* self, __int64 arrayHandle, unsigned int index, __int64 value);  // 140cf8100
extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);  // 140cf8350
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" char vtbl_141973a60[];
extern "C" char vtbl_141973aa8[];
extern "C" char DAT_14207b65c[];
extern "C" const char* DAT_1420afa88;
extern "C" const char* DAT_1420afaa0;
extern "C" const char* DAT_1420afc38;
extern "C" const char* DAT_1420afc20;
extern "C" const char* DAT_1420afc08;
extern "C" const char* DAT_1420afbf0;
extern "C" const char* DAT_1420afbd8;
extern "C" const char* DAT_1420ad340;
extern "C" const char* DAT_1420afbc0;
extern "C" const char* DAT_1420afba8;
extern "C" const char* DAT_1420afb18;
extern "C" const char* DAT_1420afb60;
extern "C" const char* DAT_1420afb78;
extern "C" const char* DAT_1420afb48;
extern "C" const char* DAT_1420afb30;
extern "C" const char* DAT_1420afb90;
extern "C" const char* DAT_1420afb00;
extern "C" const char* DAT_1420afae8;
extern "C" const char* DAT_1420afc50;
extern "C" const char* DAT_1420aec90;
extern "C" const char* DAT_1420afc68;
extern "C" const char* DAT_1420afc80;
extern "C" const char* DAT_1420afc98;
extern "C" const char* DAT_1420afcb0;
extern "C" const char* DAT_1420afcc8;
extern "C" const char* DAT_1420afce0;
extern "C" const char* DAT_1420afcf8;
extern "C" const char* DAT_1420afd10;
extern "C" const char* DAT_1420ad718;
namespace {

struct GFxVal {
    void* p0;
    uint32_t type;
    uint32_t pad;
    union {
        const char* s;
        double d;
        bool b;
        uint64_t u;
        int* pi;
    };

    __forceinline GFxVal() : p0(0), type(0) {}
    __forceinline GFxVal(const char* str) : p0(0), type(4), s(str) {}
    __forceinline GFxVal(double val) : p0(0), type(3), d(val) {}
    __forceinline GFxVal(bool val) : p0(0), type(2) { b = val; }

    __forceinline ~GFxVal() {
        if ((type & 0x40) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(p0, (char*)this, pi);
            p0 = 0;
        }
    }

    __forceinline GFxVal& operator=(const GFxVal& rhs) {
        if (this != &rhs) {
            if ((type & 0x40) != 0) {
                GFxValue_ObjectInterface_ObjectRelease(p0, (char*)this, pi);
                p0 = 0;
            }
            type = rhs.type;
            u = rhs.u;
            if ((rhs.type & 0x40) != 0) {
                p0 = rhs.p0;
                GFxValue_ObjectInterface_ObjectAddRef(p0, (char*)this, pi);
            }
        }
        return *this;
    }
};

struct Sub100 {
    char pad[0x10];
    __forceinline Sub100() { BSTArrayHeapAllocator_ctor((char*)this); }
    __forceinline ~Sub100() {}
};

struct Sub110 {
    char pad[0x10];
    __forceinline Sub110() { BSTArrayBase_ctor((char*)this); }
    __forceinline ~Sub110() {}
};

struct Vec93 {
    char data[0x18 * 0x5D];
    __forceinline Vec93() {
        EHVectorConstructorIterator(data, 0x18, 0x5D, (void(__cdecl*)(void*))GFxValue_ctor_75550, (void(__cdecl*)(void*))GFxValue_Release);
    }
    __forceinline ~Vec93() {
        CRT_EHVectorDestructorIterator(data, 0x18, 0x5D, (void (*)(void*))GFxValue_Release);
    }
};

__forceinline void InsertMap(char* map, int* k, unsigned* v, void* ctx) {
    ((bool (*)(long long, int*, unsigned*, void*))BSTScatterTable_int_int_InsertOrAssign)((long long)map, k, v, ctx);
}

}
extern "C" void BSTHashMap_dtor_93b10(void*);  // 140293b10
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void crt_global_delete(void* block, unsigned int size);  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void** GString_ctor_fc860(void** out, const char* str);  // 140cfc860
extern "C" void CraftingSubMenus_ConstructibleObjectMenu_SetSelectedItem(char* self);  // 140926900
extern "C" void CraftingSubMenus_ConstructibleObjectMenu_ChooseItem(char* self);  // 140920e30
extern "C" void CraftingSubMenu_SetItemPreview3D();  // 140926c30
extern "C" void SendUIMessage_On_16ac0();  // 140916ac0
extern "C" void SendUIMessage_On_16af0();  // 140916af0
extern "C" void MenuConfirm_SetTrue();  // 140905d10
extern "C" void MenuConfirm_SetFalse();  // 140905d20
extern "C" char str_141973bd8[];
extern "C" char str_141973be8[];
extern "C" char str_141973bf8[];
extern "C" char str_141973c08[];
extern "C" char str_14196f4b0[];
extern "C" char str_14196f4e8[];
extern "C" char str_14196f500[];
namespace {
// Releases one reference on a tagged handle; frees through the global allocator at zero.
__forceinline void rel(void* h /* src: GUESS (medium) */) {
    long* rc /* src: GUESS (medium) */ = (long*)(((uintptr_t)h & ~(uintptr_t)3) + 8);
    if (_InterlockedExchangeAdd(rc, -1) == 1) {
        void* o /* src: GUESS (medium) */ = GMemory_pGlobalHeap;
        ((GMemoryHeap*)o)->vtbl->Free((GMemoryHeap*)o, (void*)((uintptr_t)h & ~(uintptr_t)3));  // retail: rdx = h & -4 passed to Free
    }
}
// RAII holder for a string-key handle; released at end of each scope.
struct Ref {
    void* p;
    __forceinline ~Ref() { rel(p); }
};
}
extern "C" double DAT_141974198;
namespace {
// Struct_1409225f0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409225f0_data_el {
    char* recipe;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_1409225f0_data_el) == 0x10, "Struct_1409225f0_data_el layout");
}
// Opaque_1409225f0_extraKw: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409225f0_extraKw;
// Opaque_1409225f0_kw: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409225f0_kw;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" void* TESForm_GetDescription(void* form);  // 1401d8a50
extern "C" void* BGSStoryEventManager_func();  // 14036dc90
extern "C" float sub_140421be0(BGSConstructibleObject* self);
extern "C" void* BGSCraftItemEvent_ctor(void* self, TESObjectREFR* ref, long long a3, long long a4);  // 140530710
extern "C" unsigned* AIProcess_GetOccupiedFurniture(void* self, unsigned* out);  // 140725300
extern "C" int BSTEventSource_ItemCrafted_Event_Notify(BSTEventSource* self, void* a2);  // 1409242d0
extern "C" char* ItemCrafted_GetEventSource();  // 140924920
extern "C" void HUDMenu_ShowPlayerItemMessage(void* item, unsigned n, bool added, bool notify, const char* name);  // 140935d60
extern "C" void UIUtils_PlayMenuSound_920a0(void* arg);  // 1409920a0
extern "C" PlayerCharacter* DAT_143230778;
extern "C" unsigned DAT_1420b3a84;
namespace {

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct ItemCraftedEvent {
    void* item;
    uint16_t unk08;
    bool unk0A;
};

// Matches one of three cached special keywords held by the global default object manager.
__forceinline bool IsSpecialKeyword(void* kw) {
    char* g1 = (char*)BGSDefaultObjectManager_func();
    void* k1 = g1[0xd30] ? *(void**)(g1 + 0xba0) : nullptr;
    if (kw == k1)
        return true;
    char* g2 = (char*)BGSDefaultObjectManager_func();
    void* k2 = g2[0xd29] ? *(void**)(g2 + 0xb68) : nullptr;
    if (kw == k2)
        return true;
    char* g3 = (char*)BGSDefaultObjectManager_func();
    void* k3 = g3[0xd2e] ? *(void**)(g3 + 0xb90) : nullptr;
    if (kw == k3)
        return true;
    return false;
}

}

// sub_1409194a0  name: CraftingSubMenus::ConstructibleObjectMenu::ConstructibleObjectMenu  // src: LE_MAP (??0ConstructibleObjectMenu@CraftingSubMenus@@QAE@AAV?$GPtr@VGFxMovieView@@@@AAVTESFurniture@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.5, gap 4.7)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1409194a0: CraftingSubMenus::ConstructibleObjectMenu constructor
char* CraftingSubMenus__ConstructibleObjectMenu::ConstructibleObjectMenu(long long* initArgs /* src: GUESS (medium) */, TESForm* furniture /* src: GUESS (medium) */) {
    SKD_FN(1409194a0);
    char* menuBase = (char*)this;
    {
        GFxVal tmp("ConstructibleObject");
        CraftingSubMenus_CraftingSubMenu_ctor(menuBase, initArgs, (long long)furniture, (long long)&tmp);
    }

    *(void**)menuBase = vtbl_141973a60;
    ((Struct_1409194a0_a1*)menuBase)->eventSinkTable = vtbl_141973aa8;

    void* entryStore = menuBase + 0x100;
    new (entryStore) Sub100();
    new (menuBase + 0x110) Sub110();

    *(uint64_t*)((Struct_1409194a0_a1*)menuBase)->unk124 = 0;
    this->materialFilterFlags.good = 0;
    this->materialFilterFlags.sentinel = BSTScatterTableKernel_QTerminatorAddr_deadbeef_2;
    this->materialFilterFlags.entries = nullptr;
    this->currentIndex = 0;
    this->unk150 = 0;
    this->unk158 = 0;

    const char* descriptionText = sConstructibleMenuDescription;
    const char* formName = furniture->GetFullName();
    char buf[1024];
    crt_sprintf_s_18990(buf, 0x400, "%s: %s", formName, descriptionText);
    CraftingSubMenus_CraftingSubMenu_SetMenuDescription(menuBase, buf);

    if ((this->buttonText.type & 0x8F) == 7) {
        {
            GFxVal tmp(sCreate);
            GFxValue_ObjectInterface_SetElement((__int64*)this->buttonText.objectInterface, this->buttonText.value, 0, (__int64)&tmp);
        }
        GFxValue_ObjectInterface_Invoke((void**)this->craftingMenu.objectInterface, (char*)this->craftingMenu.value, 0, "UpdateButtonText", 0, 0, (this->craftingMenu.type & 0x8F) == 8);
    }

    {
        GFxVal tmp(true);
        GFxValue_ObjectInterface_SetMember((void**)this->craftingMenu.objectInterface, (char*)this->craftingMenu.value, "bHideAdditionalDescription", &tmp, (this->craftingMenu.type & 0x8F) == 8);
    }

    GFxVal fadeArg(true);
    int bitMask = 1;  // src: GUESS (confidence: medium)
    GFxValue_ObjectInterface_Invoke((void**)this->craftingMenu.objectInterface, (char*)this->craftingMenu.value, 0, "FadeInfoCard", (char*)&fadeArg, 1, (this->craftingMenu.type & 0x8F) == 8);

    int k;
    unsigned v;

    BGSDefaultObjectManager_func();
    uint64_t* m = (uint64_t*)BGSDefaultObjectManager_func();
    if (*((uint8_t*)m + 0xCCE)) {
        Struct_1409194a0_p* p = (Struct_1409194a0_p*)m[0x112];
        if (p) {
            v = 0xF;
            k = p->formId;
            InsertMap(menuBase + 0x120, &k, &v, &entryStore);
        }
    }

#define DO_ENTRY(byte_off, idx, val_const) \
    BGSDefaultObjectManager_func(); \
    m = (uint64_t*)BGSDefaultObjectManager_func(); \
    if (*((uint8_t*)m + byte_off)) { \
        uint64_t p = m[idx]; \
        if (p) { \
            v = val_const; \
            k = ((Struct_1409194a0_p*)p)->formId; \
            InsertMap(menuBase + 0x120, &k, &v, &entryStore); \
        } \
    }

    DO_ENTRY(0xCCF, 0x113, 2)
    DO_ENTRY(0xCD0, 0x114, 2)
    DO_ENTRY(0xCD1, 0x115, 8)
    DO_ENTRY(0xCD2, 0x116, 0xC)
    DO_ENTRY(0xCD3, 0x117, 9)
    DO_ENTRY(0xCD4, 0x118, 0xA)
    DO_ENTRY(0xCD5, 0x119, 0xA)
    DO_ENTRY(0xCD6, 0x11A, 0xD)
    DO_ENTRY(0xCD7, 0x11B, 5)
    DO_ENTRY(0xCD8, 0x11C, 3)
    DO_ENTRY(0xCD9, 0x11D, 0xB)
    DO_ENTRY(0xCDA, 0x11E, 6)
    DO_ENTRY(0xCDB, 0x11F, 0)
    DO_ENTRY(0xD2F, 0x173, 0x1C)
    DO_ENTRY(0xD30, 0x174, 0x1D)
    DO_ENTRY(0xCDD, 0x121, 0xF)
    DO_ENTRY(0xCDE, 0x122, 0xE)
    DO_ENTRY(0xCDF, 0x123, 0xE)
    DO_ENTRY(0xCE0, 0x124, 0xE)
    DO_ENTRY(0xCE1, 0x125, 8)
    DO_ENTRY(0xCE2, 0x126, 0xC)
    DO_ENTRY(0xCE3, 0x127, 9)
    DO_ENTRY(0xCE4, 0x128, 9)
    DO_ENTRY(0xCE5, 0x129, 7)
    DO_ENTRY(0xCE6, 0x12A, 0xD)
    DO_ENTRY(0xCE7, 0x12B, 1)
    DO_ENTRY(0xCE8, 0x12C, 5)
    DO_ENTRY(0xCE9, 0x12D, 5)
    DO_ENTRY(0xCEA, 0x12E, 5)
    DO_ENTRY(0xCEB, 0x12F, 3)
    DO_ENTRY(0xCEC, 0x130, 3)
    DO_ENTRY(0xCED, 0x131, 0xB)
    DO_ENTRY(0xCEE, 0x132, 6)
    DO_ENTRY(0xCEF, 0x133, 6)
    DO_ENTRY(0xCF0, 0x134, 6)
    DO_ENTRY(0xCF1, 0x135, 7)
    DO_ENTRY(0xCF2, 0x136, 4)
    DO_ENTRY(0xD26, 0x16A, 0x1A)
    DO_ENTRY(0xD27, 0x16B, 0x1B)
    DO_ENTRY(0xD28, 0x16C, 0x1C)
    DO_ENTRY(0xD29, 0x16D, 0x1D)
    DO_ENTRY(0xD2B, 0x16F, 0x1A)
    DO_ENTRY(0xD2C, 0x170, 0x1B)
    DO_ENTRY(0xD2D, 0x171, 0x1C)
    DO_ENTRY(0xD2E, 0x172, 0x1D)
    DO_ENTRY(0xCF3, 0x137, 0x12)
    DO_ENTRY(0xCF4, 0x138, 0x13)
    DO_ENTRY(0xCF5, 0x139, 0x14)
    DO_ENTRY(0xCF6, 0x13A, 0x15)
    DO_ENTRY(0xCF7, 0x13B, 0x16)
    DO_ENTRY(0xCF8, 0x13C, 0x17)
    DO_ENTRY(0xCF9, 0x13D, 0x18)
    DO_ENTRY(0xCFA, 0x13E, 0x19)
    DO_ENTRY(0xCFD, 0x141, 0x10)

#undef DO_ENTRY

    GFxVal catList;
    GFxValue_ObjectInterface_GetMember((void**)this->craftingMenu.objectInterface, (VObj*)this->craftingMenu.value, "CategoryList", (char*)&catList, (this->craftingMenu.type & 0x8F) == 8);

    if (((catList.type & 0x8F) - 6) <= 2) {
        const char* names[31];
        names[0] = sWood;
        names[1] = sHide;
        names[2] = sDraugr;
        names[3] = sIron;
        names[4] = sStudded;
        names[5] = sImperial;
        names[6] = sSteel;
        names[7] = sLeather;
        names[8] = sDwarven;
        names[9] = sElven;
        names[10] = sFalmer;
        names[11] = sOrcish;
        names[12] = sEbony;
        names[13] = sGlass;
        names[14] = sDragon;
        names[15] = sDaedric;
        names[16] = sJewelry;
        names[17] = sFood;
        names[18] = sGenericCraftKeywordName01;
        names[19] = sGenericCraftKeywordName02;
        names[20] = sGenericCraftKeywordName03;
        names[21] = sGenericCraftKeywordName04;
        names[22] = sGenericCraftKeywordName05;
        names[23] = sGenericCraftKeywordName06;
        names[24] = sGenericCraftKeywordName07;
        names[25] = sGenericCraftKeywordName08;
        names[26] = "$Crafting_$DLC2ArmorBonemold";
        names[27] = "$Crafting_$DLC2ArmorChitin";
        names[28] = "$Crafting_$DLC2ArmorNordic";
        names[29] = "$Crafting_$DLC2ArmorStalhrim";
        names[30] = sMisc;

        Vec93 vec;
        GFxVal* arr = (GFxVal*)vec.data;
        for (unsigned int i = 0; i < 0x1F; ++i, bitMask = _rotl(bitMask, 1)) {
            arr[i * 3] = GFxVal(names[i]);
            arr[i * 3 + 1] = GFxVal((double)bitMask);
            arr[i * 3 + 2] = GFxVal(false);
        }
        GFxValue_ObjectInterface_Invoke((void**)catList.p0, (char*)catList.u, 0, "SetCategoriesList", vec.data, 0x5D, (catList.type & 0x8F) == 8);
    }

    CraftingSubMenus_ConstructibleObjectMenu_RebuildList(menuBase);
    return menuBase;
}

// sub_14091d220  name: CraftingSubMenus::ConstructibleObjectMenu::`scalar deleting destructor'  // src: LE_MAP (??_GConstructibleObjectMenu@CraftingSubMenus@@UAEPAXI@Z, matched by vtable slot 0x0 of CraftingSubMenus::ConstructibleObjectMenu)
// sub_14091d220: releases the member pair at +0x100/+0x110, runs sub_14091c1f0, then conditionally dispatches via vtable slot 0x60 or sub_141177a80(0x160).
long long CraftingSubMenus__ConstructibleObjectMenu::Destruct_14091d220(char flags /* src: GUESS (medium) */) {
    SKD_FN(14091d220);
    try {
        BSTHashMap_dtor_93b10((char*)SCATTER_BODY(&this->materialFilterFlags));  // src: GUESS (low)
        if (this->recipes.data) {
            BSTArrayHeapAllocator_Deallocate((void**)&this->recipes);  // src: GUESS (low)
            this->recipes.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&this->recipes.size);
        BSTArrayHeapAllocator_dtor(&this->recipes);
        this->Destruct_14091c1f0();
        if ((flags & 1) != 0) {
            if ((flags & 4) == 0) {
                GMemoryHeap* obj = GMemory_pGlobalHeap;  // global dispatch target
                obj->vtbl->Free(obj, this);
                return (long long)this;
            }
            crt_global_delete(this, 0x160);
        }
    } catch (...) {
        throw;
    }
    return (long long)this;
}

// sub_14091de10  name: CraftingSubMenus::ConstructibleObjectMenu::Accept  // src: LE_MAP (?Accept@ConstructibleObjectMenu@CraftingSubMenus@@UAEXPAVCallbackProcessor@FxDelegateHandler@@@Z, matched by vtable slot 0x1 of CraftingSubMenus::ConstructibleObjectMenu)
// sub_14091de10: cloned from sub_14091e420 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14091de10: seven string-keyed virtual lookups, each handle released via refcount; returns last lookup result
__int64 CraftingSubMenus__ConstructibleObjectMenu::RegisterCallbacks(void* registry /* src: GUESS (medium) */) {
    SKD_FN(14091de10);
    __int64 result /* src: GUESS (low) */;
    {
        Ref key /* src: GUESS (medium) */;
        GString_ctor_fc860(&key.p, str_SetSelectedItem);
        ((FxDelegateHandler__CallbackProcessor*)registry)->Process(&key.p, (void*)CraftingSubMenus_ConstructibleObjectMenu_SetSelectedItem);
    }
    {
        Ref key /* src: GUESS (medium) */;
        GString_ctor_fc860(&key.p, str_ChooseItem);
        ((FxDelegateHandler__CallbackProcessor*)registry)->Process(&key.p, (void*)CraftingSubMenus_ConstructibleObjectMenu_ChooseItem);
    }
    {
        Ref key /* src: GUESS (medium) */;
        GString_ctor_fc860(&key.p, str_ShowItem3D);
        ((FxDelegateHandler__CallbackProcessor*)registry)->Process(&key.p, (void*)CraftingSubMenu_SetItemPreview3D);
    }
    {
        Ref key /* src: GUESS (medium) */;
        GString_ctor_fc860(&key.p, str_CloseMenu);
        ((FxDelegateHandler__CallbackProcessor*)registry)->Process(&key.p, (void*)SendUIMessage_On_16ac0);
    }
    {
        Ref key /* src: GUESS (medium) */;
        GString_ctor_fc860(&key.p, str_CraftButtonPress);
        ((FxDelegateHandler__CallbackProcessor*)registry)->Process(&key.p, (void*)SendUIMessage_On_16af0);
    }
    {
        Ref key /* src: GUESS (medium) */;
        GString_ctor_fc860(&key.p, str_StartMouseRotation);
        ((FxDelegateHandler__CallbackProcessor*)registry)->Process(&key.p, (void*)MenuConfirm_SetTrue);
    }
    {
        Ref key /* src: GUESS (medium) */;
        GString_ctor_fc860(&key.p, str_StopMouseRotation);
        result = ((long long (*)(void*, void**, void*))(*(const FxDelegateHandler__CallbackProcessor_vtbl**)registry)->Process)(registry, &key.p, (void*)MenuConfirm_SetFalse);
    }
    return result;
}

// sub_140923fa0  name: CraftingSubMenu::SetItemTypeProperty  // src: GUESS (confidence: low) (resolves a slot object, then writes a "type" member via GFxValue SetMember and releases the key buff)
__int64 CraftingSubMenus__ConstructibleObjectMenu::SetItemTypeProperty(Struct_140923fa0* query /* src: GUESS (low) */) {
    SKD_FN(140923fa0);
    Struct_140923fa0_ret* ret;  // src: GUESS (low)
    void* target;  // src: GUESS (low) (object at slot entry +0x40 with type tag 0x1A)
    // splitlocal_fix: retail stack record rsp+0x38..0x44 {v5 +0x0, v6 +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v5[0x8 + 0x18];
    using slf_v5_t0 = __int64;
    slf_v5_t0& slotValue = *reinterpret_cast<slf_v5_t0*>(slf_v5 + 0x8 + 0x0);  // src: GUESS (low) (passed as key buffer and freed by ObjectRelease)
    static_assert(sizeof(slf_v5_t0) <= 0x8, "splitlocal_fix: v5 overruns its retail slot");
    using slf_v5_t1 = unsigned int;
    slf_v5_t1& flags = *reinterpret_cast<slf_v5_t1*>(slf_v5 + 0x8 + 0x8);  // src: GUESS (low) (result bits tested against 0x40)
    static_assert(sizeof(slf_v5_t1) <= 0x4, "splitlocal_fix: v6 overruns its retail slot");
    // GFxValue member +0x10 (retail keeps it in the record; as a separate local the callee read garbage and wrote past the record)
    double& typeDefault = *reinterpret_cast<double*>(slf_v5 + 0x8 + 0x10);  // src: GUESS (low) (constant DAT_141974198 reinterpreted as int*)
    try {
        __int64* slotTable = *(__int64**)(&this->recipes);  // src: GUESS (low)
        unsigned long long slotIndex = this->currentIndex;
        ret = (Struct_140923fa0_ret*)slotTable[slotIndex * 2];
        if (ret) {
            ret = (Struct_140923fa0_ret*)ret->createdItem;
            if (ret) {
                target = (ret->formType == 0x1A) ? (void*)ret : (void*)0;
                if (target) {
                    ret = (Struct_140923fa0_ret*)(*(__int64 (**)(void*))(*(char**)target + 0xC8))(target);
                    if (!(char)(__int64)ret) {
                        slotValue = 0;
                        flags = 3;
                        typeDefault = kDouble_16;
                        // Write the "type" member; resolve flag comes from query's flag bits.
                        GFxValue_ObjectInterface_SetMember((void**)query->unk00, (char*)query->unk10, "type", &slotValue,
                                                           (query->unk08 & 0x8F) == 8);
                        ret = (Struct_140923fa0_ret*)(flags >> 6);
                        if (flags & 0x40)
                            GFxValue_ObjectInterface_ObjectRelease((void*)slotValue, (char*)&slotValue, *(int**)&typeDefault);
                    }
                }
            }
        }
    } catch (...) {
        throw;
    }
    return (__int64)ret;  // src: GUESS (low)
}

// sub_1409225f0  name: CraftingSubMenus::ConstructibleObjectMenu::FinishCraftItem  // src: LE_MAP (?FinishCraftItem@ConstructibleObjectMenu@CraftingSubMenus@@QAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 18.4, gap 12.8)
// sub_1409225f0: ConstructibleObjectMenu craft item handler
void CraftingSubMenus__ConstructibleObjectMenu::FinishCraftItem() {
    SKD_FN(1409225f0);
    uint32_t idx = this->currentIndex;  // src: GUESS (medium) selected entry index
    if (idx >= this->recipes.size)
        return;

    BGSConstructibleObject* entry = (BGSConstructibleObject*)((Struct_1409225f0_data_el*)this->recipes.data)[(size_t)idx].recipe;  // src: GUESS (medium) selected recipe
    if (!entry->Create())
        return;

    HUDMenu_ShowPlayerItemMessage(entry->createdItem, entry->data.numConstructed, true, true, nullptr);
    float xp = sub_140421be0(entry);  // src: GUESS (medium) craft XP reward

    int skill = (*(int8_t*)&this->furniture->workBenchData.usesSkill);  // src: GUESS (medium) crafting skill id
    if ((unsigned)(skill - 6) <= 0x11) {
        PlayerCharacter* pc = g_pPlayer;
        ((void (*)(void*, int, float, uint64_t, uint32_t))(*(const PlayerCharacter_vtbl**)(pc))->UseSkill)(pc, skill, xp, 0, 0);
    }

    BGSKeywordForm* kwForm = (BGSKeywordForm*)TESForm_GetDescription(entry->createdItem);  // src: GUESS (low) created item's keyword list
    bool matched = false;  // src: GUESS (medium) true if a special keyword is present
    if (kwForm) {
        uint32_t i = 0;
        if (kwForm->numKeywords > 0) {
            do {
                Opaque_1409225f0_kw* kw = (Opaque_1409225f0_kw*)((void**)kwForm->keywords)[i];
                matched = IsSpecialKeyword(kw);
                if (matched)
                    i = kwForm->numKeywords;
                ++i;
            } while (i < kwForm->numKeywords);
        }
        Opaque_1409225f0_extraKw* extraKw = (Opaque_1409225f0_extraKw*)((void* (*)(void*))(*(BGSKeywordForm_vtbl**)kwForm)->GetDefaultKeyword)(kwForm);  // src: GUESS (low) virtual keyword lookup
        if (extraKw) {
            matched = IsSpecialKeyword(extraKw);
        }
    }

    unsigned handleTmp;  // src: GUESS (low) scratch handle storage
    unsigned* pHandle = AIProcess_GetOccupiedFurniture(g_pPlayer->currentProcess, &handleTmp);

    RefGuard refGuard;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(pHandle, &refGuard.p);

    TESForm* createdItem = entry->createdItem;  // src: GUESS (medium) item the recipe produces
    TESObjectREFR* refPtr = (TESObjectREFR*)(refGuard.p);  // src: GUESS (medium) player-side reference from the handle
    BGSLocation* unkPtr = refPtr->GetCurrentLocation();

    char eventBuf[0x28];  // src: GUESS (low) event payload for the story manager
    BGSCraftItemEvent_ctor(eventBuf, refPtr, (long long)unkPtr, (long long)createdItem);

    BGSStoryEventManager* dispatcher = (BGSStoryEventManager*)BGSStoryEventManager_func();  // src: GUESS (low) story event manager
    dispatcher->AddEvent_Impl(BGSCraftItemEvent_uiIndex, eventBuf);

    ItemCraftedEvent craftEvt;  // src: GUESS (medium) ItemCrafted event payload
    craftEvt.item = entry->createdItem;
    craftEvt.unk08 = 1;
    craftEvt.unk0A = matched;

    BSTEventSource* craftSource = (BSTEventSource*)ItemCrafted_GetEventSource();  // src: GUESS (medium) ItemCrafted event source
    BSTEventSource_ItemCrafted_Event_Notify(craftSource, &craftEvt);

    ((void (*)(CraftingSubMenus__ConstructibleObjectMenu* self))CraftingSubMenus_ConstructibleObjectMenu_RebuildList)(this);

    uint8_t formType = *(uint8_t*)((char*)*(void**)&entry->createdItem + 0x1a);  // src: GUESS (medium) form type of created item
    const char* soundName;  // src: GUESS (high) UI sound picked by form type
    if (formType == 0x29) {
        soundName = "UISmithingImproveWeapon";
    } else if (formType == 0x1a) {
        soundName = "UISmithingImproveArmor";
    } else {
        soundName = "UISmithingCreateGeneric";
    }
    UIUtils_PlayMenuSound_920a0((void*)soundName);
}
