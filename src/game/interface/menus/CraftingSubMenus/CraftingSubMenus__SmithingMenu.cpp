// CraftingSubMenus__SmithingMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CraftingSubMenus__SmithingMenu.h
#include "types/TESObjectREFR.h"
#include "types/BSHandleRefObject.h"
#include "types/FxDelegateHandler__CallbackProcessor.h"
#include "types/TESDataHandler.h"
#include "types/InventoryEntryData.h"
#include "types/TESFurniture.h"
#include "types/CraftingSubMenus__SmithingMenu.h"
#include <intrin.h>
#include <stdint.h>
#include <windows.h>
#include "types/_enums.h"
#include "types/BGSConstructibleObject.h"
#include "types/GMemoryHeap.h"
#include "types/UserEvents.h"
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
#include "global_names.h"  // global names
#include "types/ExtraDataList.h"
#include "types/NiRefObject.h"
#include "types/BGSStoryEventManager.h"
#include "types/BGSLocation.h"
#include "types/PlayerCharacter.h"
#include "types/BSTEventSource.h"
#include "types/Struct_1401bb0c0.h"
#include "types/MemoryManager.h"
#include "types/BaseExtraList.h"
#include <stddef.h>
#include <new>
#include "types/ActorValueOwner.h"
#include "types/TESObjectARMO.h"
#include "types/Struct_1409217e0.h"
#include "skd_ints.h"

namespace {
// Struct_14091b680_subObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14091b680_subObj {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14091b680_subObj) == 0x18, "Struct_14091b680_subObj layout");
}

namespace {
// Struct_14091b680_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14091b680_self_2 {
    unsigned char _pad_0[0x124];
    unsigned char unk124[0x4];  // 124  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14091b680_self_2) == 0x128, "Struct_14091b680_self_2 layout");
}

namespace {
// Struct_14091b680_retained: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14091b680_retained {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14091b680_retained) == 0x30, "Struct_14091b680_retained layout");
}

namespace {
// Struct_14091c630_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14091c630_vtbl {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14091c630_vtbl) == 0x10, "Struct_14091c630_vtbl layout");
}

namespace {
// Struct_14091b680_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14091b680_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* unk10;  // 10
    unsigned char _pad_18[0xE8];
    unsigned char recipes[0x24];  // 100  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_14091b680_self) == 0x128, "Struct_14091b680_self layout");
}

// Opaque_14091b680_retained: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14091b680_retained;
extern "C" char vtbl_141973c40[];
extern "C" char vtbl_141973c88[];
extern "C" char DAT_1420bab10[];
extern "C" const char* DAT_1420afd88;
extern "C" const char* DAT_1420afda0;
extern "C" const char* DAT_1420afdb8;
extern "C" char* CraftingSubMenus_CraftingSubMenu_ctor(char* self, long long* movieRef, long long ctxArg, long long nameArg);  // 14091abb0
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void CraftingSubMenus_CraftingSubMenu_SetMenuDescription(char* self, void* a2);  // 1409264c0
extern "C" void CraftingSubMenus_CraftingSubMenu_UpdateCraftingInfo(char* self, unsigned actorValueIndex);  // 140922000
namespace {
struct GFxValueTemp {
    void* obj;
    unsigned int type;
    unsigned int pad;
    const char* str;

    __forceinline GFxValueTemp(const char* s) : obj(nullptr), type(4), str(s) {}
    __forceinline ~GFxValueTemp() {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(obj, (char*)this, (int*)str);
            obj = nullptr;
        }
    }
};
}
struct Owner;
extern "C" char DAT_141973c40[];
extern "C" char DAT_141973c88[];
extern "C" void InventoryEntryData_dtor(Owner* self);  // 140228110
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void sub_14091be00(void* self);
extern "C" void CraftingSubMenu_DestroyEntryArray(void* self);  // 14091b920
extern "C" void* CraftingSubMenus_CraftingSubMenu_dtor(void* self);  // 14091c1f0
extern "C" void crt_global_delete(void* block, unsigned int size);  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void** GString_ctor_fc860(void** out, const char* str);  // 140cfc860
extern "C" void CraftingSubMenus_SmithingMenu_SetSelectedItem(char* a1 /* src: GUESS (low) */);  // 140925440
extern "C" void CraftingSubMenus_SmithingMenu_ChooseItem(char* a1 /* src: GUESS (low) */);  // 14091f6e0
extern "C" void CraftingSubMenu_Update3DInventoryItem();  // 140926ce0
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
__forceinline void rel(void* h /* src: GUESS (medium) */) {
    // low 2 bits of the handle are tag bits; the refcount sits at +8 of the untagged pointer
    long* rc = (long*)(((uintptr_t)h & ~(uintptr_t)3) + 8);  // src: GUESS (medium)
    if (_InterlockedExchangeAdd(rc, -1) == 1) {
        void* o = GMemory_pGlobalHeap;  // src: GUESS (low)
        ((GMemoryHeap*)o)->vtbl->Free((GMemoryHeap*)o, (void*)((uintptr_t)h & ~(uintptr_t)3));  // retail: rdx = h & -4 passed to Free
    }
}
struct Ref {
    void* p;
    __forceinline ~Ref() { rel(p); }
};
}
extern "C" long long sub_140920c30(char* self);
extern "C" UserEvents* DAT_1432048d0;  // class: UserEvents (qw1: typed_globals.csv)
namespace {
struct VObj;
}
extern "C" unsigned GFxValue_Release(char* self);  // 140575960
extern "C" void* BSTHashMap_InsertOrAssign_U32U64(void* a1, void* a2, void* a3, void* a4);  // 140918300
extern "C" void CraftingSubMenus_SmithingMenu_RefreshItemList(void* self);  // 1409217e0
extern "C" bool GFxValue_ObjectInterface_GetMember(void** ctx, VObj* obj, void* x, char* var, bool flag);  // 140cf5a40
extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void** self, char* slot2, long long extra, const char* name, char* recs, unsigned count, char resolve);  // 140cf6160
extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);  // 140cf8350
extern "C" const char* DAT_1420afea8;
extern "C" const char* DAT_1420ad6a0;
extern "C" TESDataHandler* DAT_14219ded8;
namespace {

struct GFxValue {
    void** pObjectInterface;
    unsigned int type;
    union {
        int* pData;
        const char* pString;
        double number;
        bool boolean;
        char* slot2;
    };

    __forceinline GFxValue() : pObjectInterface(nullptr), type(0) {}
    __forceinline GFxValue(const char* s) : pObjectInterface(nullptr), type(4) { pString = s; }
    __forceinline GFxValue(double d) : pObjectInterface(nullptr), type(3) { number = d; }
    __forceinline GFxValue(bool b) : pObjectInterface(nullptr), type(2) { boolean = b; }

    __forceinline ~GFxValue() {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(pObjectInterface, (char*)this, pData);
        }
    }

    __forceinline bool IsObject() const {
        unsigned int t = type & 0x8F;
        return (t - 6) <= 2;
    }

    __forceinline bool IsDisplayObject() const {
        return (type & 0x8F) == 8;
    }

    __forceinline bool GetMember(const char* name, GFxValue* pval) const {
        return GFxValue_ObjectInterface_GetMember(pObjectInterface, (VObj*)slot2, (void*)name, (char*)pval, IsDisplayObject());
    }

    __forceinline bool SetMember(const char* name, const GFxValue* pval) {
        return GFxValue_ObjectInterface_SetMember(pObjectInterface, slot2, (void*)name, (void*)pval, IsDisplayObject());
    }

    __forceinline bool Invoke(const char* name, GFxValue* presult, const GFxValue* pargs, unsigned int nargs) {
        if (!IsObject())
            return false;
        return GFxValue_ObjectInterface_Invoke(pObjectInterface, slot2, (long long)presult, name, (char*)pargs, nargs, IsDisplayObject()) != 0;
    }
};

}
namespace {
// Struct_1409228d0_unk100_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409228d0_unk100_el {
    unsigned char recipeEntry[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x28];
};
static_assert(sizeof(Struct_1409228d0_unk100_el) == 0x30, "Struct_1409228d0_unk100_el layout");
}
// Opaque_14023ee00_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14023ee00_key;
// Opaque_1409228d0_itemMgr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409228d0_itemMgr;
namespace {
// Struct_1409228d0_reqList: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409228d0_reqList {
    unsigned char _pad_0[0x28];
    void* requirements;                        // 28  src: GUESS (medium)
    unsigned int requirementCount;                 // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1409228d0_reqList) == 0x38, "Struct_1409228d0_reqList layout");
}
namespace {
// Struct_1409228d0_self_unk20: a record only this function uses, as far as it is known; src: SHAPE (pointee of CraftingSubMenus__SmithingMenu::unk20; class not known)
struct Struct_1409228d0_self_unk20 {
    unsigned char _pad_0[0xE1];
    signed char workbenchSkill;  // E1  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409228d0_self_unk20) == 0xE2, "Struct_1409228d0_self_unk20 layout");
}
namespace {
// Struct_1409228d0_itemPtr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409228d0_itemPtr {
    void* form;                        // 00  src: GUESS (medium)
    void* extraPtr;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1409228d0_itemPtr) == 0x10, "Struct_1409228d0_itemPtr layout");
}
namespace {
// Struct_1409228d0_reqItem: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409228d0_reqItem {
    unsigned int requiredCount;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    void* requiredForm;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1409228d0_reqItem) == 0x10, "Struct_1409228d0_reqItem layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" unsigned long long TESObjectREFR_GetInventoryChanges(char* a);  // 14022b2c0
extern "C" void* BGSStoryEventManager_func();  // 14036dc90
extern "C" float TESForm_GetTemperedFormSkillAdvanceAmount(void* self, float a2, float a3);  // 140421960
extern "C" void* BGSCraftItemEvent_ctor(void* self, TESObjectREFR* ref, long long a3, long long a4);  // 140530710
extern "C" int BSTEventSource_ItemCrafted_Event_Notify(BSTEventSource* self, void* a2);  // 1409242d0
extern "C" void UIUtils_PlayMenuSound_920a0(Struct_1401bb0c0* arg);  // 1409920a0
extern "C" void InventoryChanges_SetHealthOnItem(void* self, void* key, ExtraDataList* existing, float a4);  // 14023ee00
extern "C" unsigned int sub_14025e640(void* a1, unsigned int a2);
extern "C" unsigned int* AIProcess_GetOccupiedFurniture(void* self, unsigned int* out);  // 140725300
extern "C" char* ItemCrafted_GetEventSource();  // 140924920
extern "C" PlayerCharacter* DAT_143230778;
extern "C" unsigned int DAT_1420b3a84;
extern "C" const float DAT_141b5be28;
extern "C" char str_141973cb8[];
extern "C" char str_141973b90[];
extern "C" char str_141973ba8[];
namespace {

typedef void* (*Fn22b2c0)(char*);

struct RefGuard {
    char* p;
    __forceinline ~RefGuard() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct ItemEvent {
    void* form;
    uint16_t unk8;
    uint8_t unkA;
};

struct Entry {
    Struct_1409228d0_itemPtr* itemData;
    void* unk08;
    Struct_1409228d0_reqList* reqList;
    float unk18;
    float unk1c;
    float unk20;
    float unk24;
    char unk28;
    char unk29;
    char pad2a[6];
};

}
namespace {
// Struct_140925f70_self: the part of an object this function uses; src: SHAPE (a view, used as CraftingSubMenus::SmithingMenu by the code it comes from or goes to, field names from there)
struct Struct_140925f70_self {
    unsigned char _pad_0[0x100];
    unsigned char recipes[0x8];  // 100  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140925f70_self) == 0x108, "Struct_140925f70_self layout");
}
namespace {
// Struct_140925f70_h: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140925f70_h {
    unsigned char _pad_0[0x8];
    void* extraLists;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140925f70_h) == 0x10, "Struct_140925f70_h layout");
}
namespace {
// Struct_140925f70_pp: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140925f70_pp {
    void* extraList;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140925f70_pp) == 0x8, "Struct_140925f70_pp layout");
}
namespace {
// Struct_140925f70_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140925f70_e {
    unsigned char _pad_0[0x18];
    float minHealth;                        // 18  src: GUESS (low)
    float maxHealth;                        // 1C  src: GUESS (low)
};
static_assert(sizeof(Struct_140925f70_e) == 0x20, "Struct_140925f70_e layout");
}
struct Owner_140925f70 {
    char d[0x18];
};
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" BaseExtraList* ExtraDataList_ctor(void* self);  // 140157420
extern "C" void ExtraDataList_SetHealth(ExtraDataList* self, float h);  // 140160630
struct BaseExtraList;
struct ExtraDataList;
struct InventoryEntryData;
struct MemoryManager;
extern "C" void ItemChange_AddExtraDataHead(void* self, void* newNode, bool mergeExisting);  // 140228290
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" char* InventoryEntryData_DeepCopy(InventoryEntryData* self, void* p);  // 140227f70
extern "C" void CraftingSubMenus_SmithingMenu_UpdateItemInfo(void* self);  // 140928b60
extern "C" void CraftingSubMenus_SmithingMenu_UpdateEntryList(void* self, void* arr, bool f);  // 1409187f0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {

struct Helper {
    char d[0x18];
    Helper(void* p) { InventoryEntryData_DeepCopy((InventoryEntryData*)this, p); }
    static void* operator new(size_t n) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, false);
    }
    static void operator delete(void*) noexcept {}
};

struct Node {
    char d[0x20];
    Node() { ExtraDataList_ctor(this); }
    static void* operator new(size_t n) { return MemoryManager_Allocate_0b9f0(n); }
    static void operator delete(void*) noexcept {}
};

struct Arr {
    char* data;
    char pad[8];
    unsigned size;
};

}
namespace {
// Struct_1409217e0_a1: the part of an object this function uses; src: SHAPE (a view, used as CraftingSubMenus::SmithingMenu by the code it comes from or goes to, field names from there)
struct Struct_1409217e0_a1 {
    unsigned char _pad_0[0x100];
    unsigned char recipes[0x8];  // 100  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409217e0_a1) == 0x108, "Struct_1409217e0_a1 layout");
}
namespace {
// Struct_1409217e0_form: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409217e0_form {
    unsigned char _pad_0[0x14];
    unsigned int formId;  // 14  src: GUESS (low)
    unsigned char _pad_18[0x2];
    unsigned char formType;  // 1A  src: GUESS (medium)
    unsigned char _pad_1B[0x1];
};
static_assert(sizeof(Struct_1409217e0_form) == 0x1C, "Struct_1409217e0_form layout");
}
namespace {
// Struct_1409217e0_f2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409217e0_f2 {
    unsigned char _pad_0[0x1A];
    unsigned char ftype;  // 1A  src: GUESS (low)
    unsigned char _pad_1B[0x1ED];
    char* weaponTemplate;  // 208  src: GUESS (low)
    unsigned char _pad_210[0x10];
    char* armorTemplate;  // 220  src: GUESS (low)
};
static_assert(sizeof(Struct_1409217e0_f2) == 0x228, "Struct_1409217e0_f2 layout");
}
namespace {
// Struct_1409217e0_DAT_143230778: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409217e0_DAT_143230778 {
    unsigned char _pad_0[0xB8];
    unsigned char actorValueOwner[0xAF0];         // B8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* temperingItem;                       // BA8  src: GUESS (low) (field of PlayerCharacter)
};
static_assert(sizeof(Struct_1409217e0_DAT_143230778) == 0xBB0, "Struct_1409217e0_DAT_143230778 layout");
}
namespace {
// Struct_1409217e0_subForm: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409217e0_subForm {
    unsigned char _pad_0[0x14];
    unsigned int subFormId;  // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_1409217e0_subForm) == 0x18, "Struct_1409217e0_subForm layout");
}
namespace {
// Struct_1409217e0_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409217e0_arr {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1409217e0_arr) == 0x18, "Struct_1409217e0_arr layout");
}
namespace {
// Struct_1409217e0_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409217e0_slot {
    void* inventoryEntry;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* recipe;                        // 10  src: GUESS (medium)
    float healthPercent;                        // 18  src: GUESS (medium)
    float qualityMultiplier;                        // 1C  src: GUESS (low)
    unsigned char _pad_20[0x4];
    unsigned int unk24;                 // 24
    bool hasRequiredItems;                         // 28  src: GUESS (medium)
    char isConditionMet;                         // 29  src: GUESS (medium)
    unsigned char unk2A;                // 2A
    unsigned char _pad_2B[0x5];
};
static_assert(sizeof(Struct_1409217e0_slot) == 0x30, "Struct_1409217e0_slot layout");
}
namespace {
// Struct_1409217e0_slot2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409217e0_slot2 {
    void* pEntry;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x10];
    float healthPercent;                        // 18  src: GUESS (medium)
    float improvedHealth;                        // 1C  src: GUESS (medium)
    float currentStat;                        // 20  src: GUESS (low)
    float finalVal;                        // 24  src: GUESS (low)
};
static_assert(sizeof(Struct_1409217e0_slot2) == 0x28, "Struct_1409217e0_slot2 layout");
}
namespace {
struct Owner_1409217e0;
struct Obj;
struct IAllocatorFunctor;
typedef long long ll;

struct ScatterNode {
    unsigned int key;
    unsigned int pad4;
    char* val;
    ScatterNode* next;
};
}
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" float* DAT_1420770b0;
extern "C" float InventoryEntryData_GetMaxHealthPercent(char* self);  // 1402287c0
extern "C" bool BGSConstructibleObject_PlayerHasRequiredItems(char* self);  // 14025e420
struct TESObjectREFR;
extern "C" char BGSConstructibleObject_PlayerPassesConditions(char* self);  // 14025e600
extern "C" void BGSEntryPoint_HandleEntryPoint(int id_, Obj* obj, ...);  // 14038cff0
extern "C" float Smithing_GetQualityMultiplier(float a1);  // 1404219d0
extern "C" float GamePlayFormulas_CalculateItemHealthDamageBonus(float a1);  // 140421a40
extern "C" float GamePlayFormulas_CalculateItemHealthArmorBonus(float x, TESObjectARMO* o);  // 140421ab0
extern "C" void BSTArray_QuickSort_0x30(void* arr, int (*cmp)(void**, void**), unsigned int first, unsigned int last);  // 1409170c0
extern "C" void CraftingSubMenus_SmithingMenu_FillEntryList(char* menu, Struct_1409217e0* snapshot);  // 140917ba0
extern "C" void CraftingSubMenus_SmithingMenu_SetChosenItem(CraftingSubMenus__SmithingMenu* self, unsigned idx);  // 140925f70
extern "C" int CompareInventoryEntriesByName(void** a1, void** a2);  // 140926da0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
// 1415a743c
namespace {
struct IAllocatorFunctor {
    void* vtbl;
    char* alloc;
    __forceinline IAllocatorFunctor(char* a) : vtbl(vtbl_1417e16e8), alloc(a) {}
    __forceinline ~IAllocatorFunctor() { vtbl = vtbl_1417e1408; }
};
}

// sub_14091b680  name: CraftingSubMenus::SmithingMenu::SmithingMenu  // src: EXE (RTTI CraftingSubMenus::SmithingMenu; constructor stores vtbl_141973c40)
// CraftingSubMenus::SmithingMenu::SmithingMenu constructor
CraftingSubMenus__SmithingMenu* CraftingSubMenus__SmithingMenu::SmithingMenu(long long* initArgs /* src: GUESS (low) */, long long benchObject /* src: GUESS (low) */, void** refHolder /* src: GUESS (low) */) {
    SKD_FN(14091b680);
    Struct_14091b680_self* self /* src: GUESS (high) */ = (Struct_14091b680_self*)this;
    {
        GFxValueTemp val("Smithing");
        CraftingSubMenus_CraftingSubMenu_ctor((char*)self, initArgs, benchObject, (long long)&val);  // src: GUESS (low)
    }

    self->vtbl = vtbl_141973c40;
    self->unk10 = vtbl_141973c88;

    Struct_14091b680_subObj* subObj = (Struct_14091b680_subObj*)&self->recipes;  // src: GUESS (low) embedded sub-object at +0x100
    BSTArrayHeapAllocator_ctor((char*)subObj);
    BSTArrayBase_ctor((char*)&subObj->count);

    *(uint64_t*)((Struct_14091b680_self_2*)self)->unk124 = 0;
    this->recipesByItemFormID.good = 0;
    this->recipesByItemFormID.sentinel = g_CraftingSubMenus_SmithingMenu_ctor_data;
    this->recipesByItemFormID.entries = nullptr;

    *(void**)&this->furnitureRef = *refHolder;
    Opaque_14091b680_retained* retained = (Opaque_14091b680_retained*)*refHolder;  // src: GUESS (medium) object whose +0x28 is a refcount
    if (retained) {
        _InterlockedIncrement((volatile long*)((Struct_14091b680_retained*)retained)->refCount);
    }
    *(void**)&this->furnitureRef = retained;

    this->currentIndex = 0;
    this->selectedIndex = 0xFFFFFFFF;
    this->inventoryEntryData = nullptr;

    char buffer[1048];
    TESFurniture* menuInfo = this->furniture;  // src: GUESS (low) state object, byte at +0xe0 is a mode
    if (menuInfo->workBenchData.benchType == 2) {
        crt_sprintf_s_18990(buffer, 0x400, "%s: %s", sWeaponSmithing, sSmithingMenuDescription);
        this->smithingType = 0x29;
    } else {
        crt_sprintf_s_18990(buffer, 0x400, "%s: %s", sArmorSmithing, sSmithingMenuDescription);
        this->smithingType = 0x1a;
    }

    CraftingSubMenus_CraftingSubMenu_SetMenuDescription((char*)self, buffer);  // src: GUESS (low)
    CraftingSubMenus_CraftingSubMenu_UpdateCraftingInfo((char*)self, 0xa);  // src: GUESS (low)
    return (CraftingSubMenus__SmithingMenu*)self;  // src: GUESS (low)
}

// sub_14091c630  name: SmithingMenu::~SmithingMenu  // src: GUESS (confidence: medium) (dtor body, resets vtables, releases members, tail-calls base dtor)
// SmithingMenu dtor body: reset vtables, release members, tail-call base dtor (sub_14091c1f0).
void* CraftingSubMenus__SmithingMenu::Destruct_14091c630() {
    SKD_FN(14091c630);
    *(void**)this = CraftingSubMenus_SmithingMenu_vftable;
    *(void**)&static_cast<BSTEventSinkT<TESFurnitureEvent>&>(*this) = CraftingSubMenus_SmithingMenu_vftable_BSTEventSink;
    InventoryEntryData* subobj = this->inventoryEntryData;  // src: GUESS (low) (owned object at +0x160)
    if (subobj) {
        InventoryEntryData_dtor((Owner*)subobj);
        operator_delete_sized(subobj, 0x18);
    }
    this->inventoryEntryData = nullptr;
    TESObjectREFR* holder = this->furnitureRef;  // src: GUESS (low) (refcounted holder at +0x148)
    if (holder) {
        volatile long* refCount = (volatile long*)&holder->_refCount;  // src: GUESS (medium) (interlocked refcount at +0x28)
        long oldCount = _InterlockedExchangeAdd(refCount, -1);  // src: GUESS (medium) (value before decrement)
        if (((oldCount - 1) & 0x3ff) == 0) {  // last reference released
            Struct_14091c630_vtbl* vtbl = (Struct_14091c630_vtbl*)*(void**)&static_cast<BSHandleRefObject&>(*holder);  // src: GUESS (low) (embedded object vtable)
            static_cast<BSHandleRefObject&>(*holder).DeleteThis();
        }
    }
    sub_14091be00((char*)SCATTER_BODY(&this->recipesByItemFormID));
    CraftingSubMenu_DestroyEntryArray(&this->recipes);
    return CraftingSubMenus_CraftingSubMenu_dtor(this);
}

// sub_14091daa0  name: CraftingSubMenus::SmithingMenu::`scalar deleting destructor'  // src: LE_MAP (??_GSmithingMenu@CraftingSubMenus@@UAEPAXI@Z, matched by vtable slot 0x0 of CraftingSubMenus::SmithingMenu)
// SmithingMenu-style object ctor/teardown: sets vtables, releases members, conditional free (sub_14091daa0)
CraftingSubMenus__SmithingMenu* CraftingSubMenus__SmithingMenu::Destruct_14091daa0(unsigned char flags /* src: GUESS (medium) */) {
    SKD_FN(14091daa0);
    CraftingSubMenus__SmithingMenu* self /* src: GUESS (high) */ = this;
    unsigned char flagBits = flags;  // src: GUESS (medium)
    CraftingSubMenus__SmithingMenu* base = self;  // src: GUESS (low)
    *(char**)base = CraftingSubMenus_SmithingMenu_vftable;
    *(char**)&static_cast<BSTEventSinkT<TESFurnitureEvent>&>(*base) = CraftingSubMenus_SmithingMenu_vftable_BSTEventSink;
    InventoryEntryData* owner = base->inventoryEntryData;  // src: GUESS (medium)
    if (owner) {
        // Release the owned sub-object, then free its block (size 0x18).
        InventoryEntryData_dtor((Owner*)base->inventoryEntryData);  // src: GUESS (low)
        operator_delete_sized(owner, 0x18);
    }
    base->inventoryEntryData = 0;
    TESObjectREFR* refHolder = base->furnitureRef;  // src: GUESS (medium)
    if (refHolder) {
        BSHandleRefObject* refObj = &static_cast<BSHandleRefObject&>(*refHolder);  // src: GUESS (medium)
        volatile long* refCount = (volatile long*)&refHolder->_refCount;  // src: GUESS (medium)
        // Last reference released: run the object's destructor slot.
        if (((_InterlockedExchangeAdd(refCount, -1) - 1) & 0x3ff) == 0)
            refObj->DeleteThis();
    }
    sub_14091be00((char*)SCATTER_BODY(&base->recipesByItemFormID));  // src: GUESS (low)
    CraftingSubMenu_DestroyEntryArray(&base->recipes);  // src: GUESS (low)
    self->Destruct_14091c1f0();
    if ((flagBits & 1) != 0) {
        // Bit 2 clear: release through the global allocator's vtable and return without freeing.
        if ((flagBits & 4) == 0) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return self;
        }
        crt_global_delete(self, 0x168);
    }
    return self;
}

// sub_14091e420  name: CraftingSubMenus::SmithingMenu::Accept  // src: LE_MAP (?Accept@SmithingMenu@CraftingSubMenus@@UAEXPAVCallbackProcessor@FxDelegateHandler@@@Z, matched by vtable slot 0x1 of CraftingSubMenus::SmithingMenu)
// sub_14091e420: seven string-keyed virtual lookups, each handle released via refcount; returns last lookup result
__int64 CraftingSubMenus__SmithingMenu::RegisterUICallbacks(void* obj /* src: GUESS (medium) */) {
    SKD_FN(14091e420);
    __int64 lastResult;  // src: GUESS (medium)
    {
        Ref handle;  // src: GUESS (medium)
        GString_ctor_fc860(&handle.p, str_SetSelectedItem);
        ((FxDelegateHandler__CallbackProcessor*)obj)->Process(&handle.p, (void*)CraftingSubMenus_SmithingMenu_SetSelectedItem);
    }
    {
        Ref handle;  // src: GUESS (medium)
        GString_ctor_fc860(&handle.p, str_ChooseItem);
        ((FxDelegateHandler__CallbackProcessor*)obj)->Process(&handle.p, (void*)CraftingSubMenus_SmithingMenu_ChooseItem);
    }
    {
        Ref handle;  // src: GUESS (medium)
        GString_ctor_fc860(&handle.p, str_ShowItem3D);
        ((FxDelegateHandler__CallbackProcessor*)obj)->Process(&handle.p, (void*)CraftingSubMenu_Update3DInventoryItem);
    }
    {
        Ref handle;  // src: GUESS (medium)
        GString_ctor_fc860(&handle.p, str_CloseMenu);
        ((FxDelegateHandler__CallbackProcessor*)obj)->Process(&handle.p, (void*)SendUIMessage_On_16ac0);
    }
    {
        Ref handle;  // src: GUESS (medium)
        GString_ctor_fc860(&handle.p, str_CraftButtonPress);
        ((FxDelegateHandler__CallbackProcessor*)obj)->Process(&handle.p, (void*)SendUIMessage_On_16af0);
    }
    {
        Ref handle;  // src: GUESS (medium)
        GString_ctor_fc860(&handle.p, str_StartMouseRotation);
        ((FxDelegateHandler__CallbackProcessor*)obj)->Process(&handle.p, (void*)MenuConfirm_SetTrue);
    }
    {
        Ref handle;  // src: GUESS (medium)
        GString_ctor_fc860(&handle.p, str_StopMouseRotation);
        lastResult = ((long long (*)(void*, void**, void*))(*(const FxDelegateHandler__CallbackProcessor_vtbl**)obj)->Process)(obj, &handle.p, (void*)MenuConfirm_SetFalse);
    }
    return lastResult;  // src: GUESS (low)
}

// sub_140923630  name: CraftingSubMenus::SmithingMenu::ProcessUserEvent  // src: GUESS (confidence: medium) (by vtable slot: slot 0x5 of CraftingSubMenus::CraftingSubMenu; 1 of 1 other sourced functions in this slot have the name)
// sub_140923630: compares *a2 with global->[0x300]; if equal, calls sub_140920c30(a1) and returns whether they still match.
bool CraftingSubMenus__SmithingMenu::ProcessUserEvent_23630(long long* candidateSlot /* src: GUESS (medium) */, long long unusedArg /* src: GUESS (low) */) {
    SKD_FN(140923630);
    long long candidate = *candidateSlot;  // src: GUESS (medium)
    long long expected = ((long long)g_pUserEvents->xButton.data);  // src: GUESS (medium)
    if (candidate == expected) {
        sub_140920c30((char*)this);
    }
    return candidate == expected;  // src: GUESS (low)
}

// sub_140923970  name: CraftingSubMenus::SmithingMenu::Initialize  // src: LE_MAP (?Initialize@SmithingMenu@CraftingSubMenus@@UAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.6, gap 3.3)
// sub_140923970: initializes EnchantConstructMenu GFx category list, populates soul gems, and sets bCanExpandPanel
void CraftingSubMenus__SmithingMenu::PopulateItemsList() {
    SKD_FN(140923970);
    GFxValue* selfVal = (GFxValue*)&this->craftingMenu;  // src: GUESS (medium)
    GFxValue categoryList;  // src: GUESS (high)
    selfVal->GetMember("CategoryList", &categoryList);

    if (categoryList.IsObject()) {
        const char* str = sArmor;  // src: GUESS (medium)
        // 0x29 selects the alternate category label
        if (this->smithingType == 0x29)
            str = sWeapons;
        GFxValue args[3] = {GFxValue(str), GFxValue(1.0), GFxValue(true)};  // src: GUESS (medium)
        categoryList.Invoke("SetCategoriesList", nullptr, args, 3);
    }

    BGSConstructibleObject* ctx = (BGSConstructibleObject*)(this->furniture);  // src: GUESS (low)
    TESDataHandler* dataMgr = g_pTESDataHandler;  // src: GUESS (low)
    char** it = nullptr;  // src: GUESS (low)
    if (dataMgr->formArrays[49].size != 0)
        it = (char**)dataMgr->formArrays[49].data;

    while (true) {
        unsigned int count = dataMgr->formArrays[49].size;  // src: GUESS (medium)
        char** endIt = count ? ((char**)dataMgr->formArrays[49].data + count) : nullptr;  // src: GUESS (low)
        if (it == endIt)
            break;
        BGSConstructibleObject* constructible = (BGSConstructibleObject*)*it;  // src: GUESS (medium)
        if (constructible && constructible->formType == FormType::kConstructibleObject) {
            BGSConstructibleObject* itemRef = constructible;  // src: GUESS (medium)
            if (constructible->createdItem != nullptr) {
                if (constructible->CanBeCreatedOnWorkbench((char*)ctx, 0)) {
                    unsigned int formId = *(unsigned int*)((char*)constructible->createdItem + 0x14);  // src: GUESS (medium)
                    char dummy[8];  // src: GUESS (low)
                    BSTHashMap_InsertOrAssign_U32U64((char*)SCATTER_BODY(&this->recipesByItemFormID), &formId, &itemRef, dummy);
                }
            }
        }
        ++it;
    }

    CraftingSubMenus_SmithingMenu_RefreshItemList(this);
    categoryList.Invoke("ShowItemsList", nullptr, nullptr, 0);

    GFxValue canExpand(false);  // src: GUESS (high)
    selfVal->SetMember("bCanExpandPanel", &canExpand);
}

// sub_1409228d0  name: CraftingSubMenus::SmithingMenu::FinishCraftItem  // src: LE_MAP (?FinishCraftItem@SmithingMenu@CraftingSubMenus@@QAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 16.9, gap 3.3)
// CraftingSubMenus::SmithingMenu - improve selected item
void CraftingSubMenus__SmithingMenu::FinishCraftItem() {
    SKD_FN(1409228d0);
    CraftingSubMenus__SmithingMenu* self = (CraftingSubMenus__SmithingMenu*)this;
    // index of the selected entry in the smithing list
    unsigned int entryIndex = (*(unsigned int*)&self->selectedIndex);  // src: GUESS (medium)
    if (entryIndex >= self->recipes.size)
        return;

    Entry* entry = (Entry*)((*(Struct_1409228d0_unk100_el**)&self->recipes.data))[(size_t)entryIndex].recipeEntry;
    if ((entry->unk24 - entry->unk20) < kFloat_1_copy10)
        return;
    if (!entry->unk28 || !entry->unk29)
        return;

    Struct_1409228d0_reqList* reqList = entry->reqList;
    if (!reqList)
        return;

    // walk the requirement list; any failed check resets the loop bound
    unsigned int reqIndex = 0;  // src: GUESS (medium)
    unsigned int reqCount = reqList->requirementCount;  // src: GUESS (medium)
    if (reqCount > 0) {
        do {
            Struct_1409228d0_reqItem* reqItem = (Struct_1409228d0_reqItem*)((char**)reqList->requirements)[(size_t)reqIndex];  // src: GUESS (low)
            if (sub_14025e640(reqItem->requiredForm, reqItem->requiredCount) != 1) {
                reqIndex = reqList->requirementCount;
                reqCount = reqIndex;
            } else {
                reqCount = reqList->requirementCount;
            }
            ++reqIndex;
        } while (reqIndex < reqCount);
    }

    Struct_1409228d0_itemPtr* itemPtr = entry->itemData;
    Opaque_1409228d0_itemMgr* itemMgr = (Opaque_1409228d0_itemMgr*)((Fn22b2c0)TESObjectREFR_GetInventoryChanges)((char*)g_pPlayer);  // src: GUESS (low)
    if (itemMgr) {
        void** extraPtr = (void**)itemPtr->extraPtr;  // src: GUESS (low)
        ExtraDataList* extraData = (ExtraDataList*)(extraPtr ? *extraPtr : nullptr);  // src: GUESS (low)
        InventoryChanges_SetHealthOnItem(itemMgr, itemPtr->form, extraData, entry->unk1c);
    }

    PlayerCharacter* player = g_pPlayer;
    player->AddChange(0x8000420);

    player = g_pPlayer;
    player->OnArmorActorValueChanged();

    float skillDelta = TESForm_GetTemperedFormSkillAdvanceAmount(itemPtr->form, entry->unk1c, entry->unk18);  // src: GUESS (medium)
    int skillIdx = (*(Struct_1409228d0_self_unk20**)&self->furniture)->workbenchSkill;  // src: GUESS (medium)
    if ((unsigned int)(skillIdx - 6) <= 0x11) {
        player = g_pPlayer;
        (*(void (**)(char*, int, float, void*, unsigned int))(*(void***)player + (0x7b8 / 8)))(
            (char*)player, skillIdx, skillDelta, nullptr, 0);
    }

    CraftingSubMenus_CraftingSubMenu_UpdateCraftingInfo((char*)self, 0xA);

    unsigned int handleStorage;  // src: GUESS (low)
    unsigned int* handlePtr = AIProcess_GetOccupiedFurniture(g_pPlayer->currentProcess, &handleStorage);  // src: GUESS (medium)
    TESObjectREFR* refOut = nullptr;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handlePtr, (char**)&refOut);

    RefGuard guard;
    Opaque_14023ee00_key* itemForm = (Opaque_14023ee00_key*)itemPtr->form;  // src: GUESS (medium)
    TESObjectREFR* ref = refOut;
    guard.p = (char*)ref;

    BGSLocation* refLoc = ref->GetCurrentLocation();  // src: GUESS (low)
    char eventBuf[0x38];  // src: GUESS (medium)
    BGSCraftItemEvent_ctor(eventBuf, ref, (long long)refLoc, (long long)itemForm);

    BGSStoryEventManager* storyMgr = (BGSStoryEventManager*)BGSStoryEventManager_func();  // src: GUESS (medium)
    storyMgr->AddEvent_Impl(BGSCraftItemEvent_uiIndex, eventBuf);

    ItemEvent itemEvent;  // src: GUESS (medium)
    itemEvent.form = itemPtr->form;
    itemEvent.unk8 = 0;
    itemEvent.unkA = 0;
    BSTEventSource* eventSource = (BSTEventSource*)ItemCrafted_GetEventSource();  // src: GUESS (medium)
    BSTEventSource_ItemCrafted_Event_Notify(eventSource, &itemEvent);

    CraftingSubMenus_SmithingMenu_RefreshItemList(self);

    char resolve = (((*(unsigned char*)&self->craftingMenu.type) & 0x8F) == 8);  // src: GUESS (low)
    GFxValue_ObjectInterface_Invoke((void**)self->craftingMenu.objectInterface, (char*)(*(void**)&self->craftingMenu.value), 0, str_UpdateItemDisplay, nullptr, 0, resolve);

    // sound depends on the menu mode value at 0x158
    Struct_1401bb0c0* soundName = (Struct_1401bb0c0*)((self->smithingType == 0x29) ? str_UISmithingImproveWeapon : str_UISmithingImproveArmor);  // src: GUESS (medium)
    UIUtils_PlayMenuSound_920a0(soundName);
}

// sub_140925f70  name: CraftingSubMenus::SmithingMenu::SetChosenItem  // src: LE_MAP (?SetChosenItem@SmithingMenu@CraftingSubMenus@@QAEXI@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.7, 2.1 above the next one)
// Toggles the selected entry at +0x100 array, rebuilds the owned helper at +0x160 and refreshes.
void CraftingSubMenus__SmithingMenu::SetChosenItem(unsigned idx /* src: GUESS (medium) */) {
    SKD_FN(140925f70);
    CraftingSubMenus__SmithingMenu* self = this;
    Arr* arr = (Arr*)((Struct_140925f70_self*)self)->recipes;  // src: GUESS (medium) (entry array at +0x100)
    unsigned cur = (*(uint32_t*)&self->selectedIndex);  // src: GUESS (medium) (currently selected index)
    if (cur < arr->size)
        arr->data[(size_t)cur * 0x30 + 0x2a] = 0;  // clear the flag on the previously selected entry
    Owner_140925f70* old = (Owner_140925f70*)self->inventoryEntryData;  // src: GUESS (medium) (owned helper, released below)
    if (old) {
        ((void (*)(void* self))InventoryEntryData_dtor)(old);
        ((void (*)(void* block, unsigned long long size))operator_delete_sized)(old, 0x18);
    }
    self->inventoryEntryData = 0;
    self->selectedIndex = 0xffffffff;
    if (idx < arr->size) {
        size_t off = (size_t)idx * 0x30;  // src: GUESS (high) (entry stride 0x30)
        arr->data[off + 0x2a] = arr->data[off + 0x2a] == 0;  // toggle the entry flag
        char* d = arr->data;  // src: GUESS (medium) (base of entry array)
        unsigned v = 0xffffffff;  // src: GUESS (medium) (new selection, -1 if deselected)
        if (d[off + 0x2a]) v = idx;
        self->selectedIndex = v;
        self->currentIndex = v;
        if (v != 0xffffffff &&
            *(float*)(d + off + 0x24) - *(float*)(d + off + 0x20) >= 1.0f) {
            Helper* h = new Helper(*(void**)(arr->data + (size_t)(*(uint32_t*)&self->selectedIndex) * 0x30));  // src: GUESS (medium) (helper wrapping the entry)
            self->inventoryEntryData = (InventoryEntryData*)h;
            Struct_140925f70_pp* pp = (Struct_140925f70_pp*)*(void***)&((Struct_140925f70_h*)h)->extraLists;  // src: GUESS (low) (cached node pointer)
            ExtraDataList* n;  // src: GUESS (low) (node used for the update)
            if (!pp || (n = (ExtraDataList*)pp->extraList) == 0) {
                n = (ExtraDataList*)new Node();
                ItemChange_AddExtraDataHead(self->inventoryEntryData, n, true);
            }
            Struct_140925f70_e* e = (Struct_140925f70_e*)(arr->data + (size_t)(*(uint32_t*)&self->selectedIndex) * 0x30);  // src: GUESS (medium) (selected entry)
            float a = e->maxHealth;  // src: GUESS (low) (range end)
            float b = e->minHealth;  // src: GUESS (low) (range start)
            ExtraDataList_SetHealth(n, a > b ? a : b);
        }
    }
    CraftingSubMenus_SmithingMenu_UpdateItemInfo(self);
    CraftingSubMenus_SmithingMenu_UpdateEntryList(self, arr, 0);
}

// sub_1409217e0  name: CraftingSubMenus::SmithingMenu::RefreshItemList  // src: GUESS (confidence: medium) (clears and rebuilds the array at self+0x100 from player inventory filtered by form type, sorts it, t)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstruct sub_1409217e0: rebuilds and sorts the item entry array at self+0x100
void CraftingSubMenus__SmithingMenu::RefreshItemList() {
    SKD_FN(1409217e0);
    CraftingSubMenus__SmithingMenu* menu = this;
    Struct_1409217e0* arr = (Struct_1409217e0*)((Struct_1409217e0_a1*)menu)->recipes;
    char** data = (char**)arr->entries;
    if (data) {
        unsigned int count = arr->entryCount;
        if (count) {
            u64 rem = count;
            do {
                Owner_1409217e0* item = *(Owner_1409217e0**)data;
                if (item) {
                    ((void (*)(Owner_1409217e0* self))InventoryEntryData_dtor)(item);
                    ((void (*)(__int64 aw1, size_t sz))operator_delete_sized)((__int64)item, 0x18);
                }
                data += 6;
                --rem;
            } while (rem);
        }
        arr->entryCount = 0;
    }

    CraftingSubMenus_SmithingMenu_SetChosenItem(menu, 0xFFFFFFFF);
    menu->currentIndex = 0;

    int total = g_pPlayer->GetInventoryItemCount(0, 1);
    for (int i = 0; i < total; ++i) {
        ll* entry = g_pPlayer->GetInventoryItemAt(i, 0);
        if (!entry)
            continue;

        Struct_1409217e0_form* form = (Struct_1409217e0_form*)*entry;
        if ((unsigned int)form->formType != menu->smithingType)
            goto destroy_entry;

        char* found = nullptr;
        unsigned int formId = form->formId;
        unsigned int hash1;
        BSCRC32_CRC_4Bytes(&hash1, formId);

        ScatterNode* table = (ScatterNode*)menu->recipesByItemFormID.entries;
        if (table) {
            ScatterNode* node = &table[hash1 & (menu->recipesByItemFormID.capacity - 1)];
            if (node->next != nullptr) {
                while (true) {
                    if (node->key == formId) {
                        found = node->val;
                        if (found)
                            goto found_label;
                        break;
                    }
                    node = node->next;
                    if (node == (ScatterNode*)menu->recipesByItemFormID.sentinel)
                        break;
                }
            }
        }

        {
            Struct_1409217e0_f2* entryForm = (Struct_1409217e0_f2*)*entry;
            unsigned char ftype = entryForm->ftype;
            Struct_1409217e0_subForm* subForm;
            if (ftype == 0x29) {
                subForm = (Struct_1409217e0_subForm*)entryForm->weaponTemplate;
            } else {
                if (ftype != 0x1A)
                    goto destroy_entry;
                subForm = (Struct_1409217e0_subForm*)entryForm->armorTemplate;
            }
            if (!subForm)
                goto destroy_entry;

            unsigned int subFormId = subForm->subFormId;
            unsigned int hash2;
            BSCRC32_CRC_4Bytes(&hash2, subFormId);

            ScatterNode* table2 = (ScatterNode*)menu->recipesByItemFormID.entries;
            if (!table2)
                goto destroy_entry;

            ScatterNode* node2 = &table2[hash2 & (menu->recipesByItemFormID.capacity - 1)];
            if (!node2->next)
                goto destroy_entry;

            while (node2->key != subFormId) {
                node2 = node2->next;
                if (node2 == (ScatterNode*)menu->recipesByItemFormID.sentinel)
                    goto check_found;
            }
            found = node2->val;
        }

    check_found:
        if (!found) {
        destroy_entry:
            ((void (*)(Owner_1409217e0* self))InventoryEntryData_dtor)((Owner_1409217e0*)entry);
            ((void (*)(__int64 aw1, size_t sz))operator_delete_sized)((__int64)entry, 0x18);
            continue;
        }

    found_label:
        unsigned int idx;
        {
            IAllocatorFunctor func(((char*)arr));
            idx = BSTArrayBase_AddUninitialized(&arr->entryCount, &func, arr->unk08, 0x30);
        }
        if (idx == 0xFFFFFFFF)
            continue;

        uint64_t offset = (uint64_t)idx * 6;
        char* base = (char*)arr->entries;
        Struct_1409217e0_slot* slot = (Struct_1409217e0_slot*)(base + offset * 8);
        slot->inventoryEntry = entry;
        slot->recipe = found;
        slot->healthPercent = 1.0f;
        *(uint64_t*)&slot->qualityMultiplier = 0x3F800000ULL;
        slot->unk24 = 0;
        slot->unk2A = 0;

        ((Struct_1409217e0_DAT_143230778*)g_pPlayer)->temperingItem = entry;
        slot->healthPercent = InventoryEntryData_GetMaxHealthPercent((char*)slot->inventoryEntry);
        slot->hasRequiredItems = BGSConstructibleObject_PlayerHasRequiredItems((char*)slot->recipe);
        slot->isConditionMet = BGSConstructibleObject_PlayerPassesConditions((char*)slot->recipe);

        ActorValueOwner* avOwner = (ActorValueOwner*)((Struct_1409217e0_DAT_143230778*)g_pPlayer)->actorValueOwner;  // src: GUESS (confidence: low) (read off the code: avOwner -> ActorValueOwner)
        float av = avOwner->GetActorValue(0xA);
        float qualityMultiplier = Smithing_GetQualityMultiplier(av);
        slot->qualityMultiplier = qualityMultiplier;

        float qualityBaseline = 1.0f;
        if (g_pSettingT)
            qualityBaseline = g_pSettingT[2];

        float diff = qualityMultiplier - qualityBaseline;
        if (diff > 0.0f) {
            BGSEntryPoint_HandleEntryPoint(0x4C, (Obj*)g_pPlayer, *(void**)slot->inventoryEntry, &diff);
            float d = diff;
            float clamped = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(d), _mm_setzero_ps()));
            float scaled = (clamped + qualityBaseline) * 10.0f;
            int trunc = scaled;
            int rounded = trunc + ((scaled - (float)trunc) >= 0.5f);
            slot->qualityMultiplier = (float)rounded * 0.1f;
        }

        ((Struct_1409217e0_DAT_143230778*)g_pPlayer)->temperingItem = nullptr;

        char* base2 = (char*)arr->entries;
        Struct_1409217e0_slot2* slot2 = (Struct_1409217e0_slot2*)(base2 + offset * 8);
        Struct_1409217e0* pEntry = (Struct_1409217e0*)slot2->pEntry;
        if (!pEntry)
            continue;
        TESObjectARMO* itemForm = (TESObjectARMO*)pEntry->entries;
        if (!itemForm)
            continue;

        unsigned char itemType = itemForm->formType;
        float finalVal;
        if (itemType == 0x29) {
            slot2->currentStat = GamePlayFormulas_CalculateItemHealthDamageBonus(slot2->healthPercent);
            finalVal = GamePlayFormulas_CalculateItemHealthDamageBonus(slot2->improvedHealth);
        } else {
            if (itemType != 0x1A)
                continue;
            slot2->currentStat = GamePlayFormulas_CalculateItemHealthArmorBonus(slot2->healthPercent, itemForm);
            finalVal = GamePlayFormulas_CalculateItemHealthArmorBonus(slot2->improvedHealth, itemForm);
        }
        slot2->finalVal = finalVal;
    }

    unsigned int finalCount = arr->entryCount;
    if (finalCount > 1)
        BSTArray_QuickSort_0x30(arr, CompareInventoryEntriesByName, 0, finalCount - 1);

    CraftingSubMenus_SmithingMenu_FillEntryList((char*)menu, arr);
    ((void (*)(char* menu, Struct_1409217e0* a2, bool a3))CraftingSubMenus_SmithingMenu_UpdateEntryList)((char*)menu, arr, true);
    ((void (*)(char* menu))CraftingSubMenus_SmithingMenu_UpdateItemInfo)((char*)menu);
}
