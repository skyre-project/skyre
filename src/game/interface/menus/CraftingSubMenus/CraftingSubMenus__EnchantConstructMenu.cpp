// CraftingSubMenus__EnchantConstructMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CraftingSubMenus__EnchantConstructMenu.h
#include "polymorphic_object.h"
#include "types/BSHandleRefObject.h"
#include "types/Struct_140924080.h"
#include "types/UserEvents.h"
#include "types/MemoryManager.h"
#include "types/InventoryEntryData.h"
#include "types/CraftingSubMenus__EnchantConstructMenu.h"
#include <intrin.h>
#include <windows.h>
#include <stdint.h>
#include <stddef.h>
#include "types/BaseExtraList.h"
#include "types/ExtraTextDisplayData.h"
#include "types/BSExtraData.h"
#include <string.h>
#include "types/Struct_14117a8a0.h"
#include "types/GMemoryHeap.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/EnchantmentItem.h"
#include "types/CraftingSubMenus__CraftingSubMenu.h"
#include "types/BGSStoryEventManager.h"
#include "types/TESObjectREFR.h"
#include "types/TESBoundObject.h"
#include "types/TESObjectWEAP.h"
#include "types/ExtraDataList.h"
#include "types/InventoryChanges.h"
#include "types/Actor.h"
#include "types/BGSLocation.h"
#include "types/TESForm.h"
#include "types/PlayerCharacter.h"
#include "types/BSTEventSource.h"
#include "types/MagicItem.h"
#include "types/MessageBoxData.h"
#include "types/ItemChange.h"
#include "types/BSScaleformManager.h"
#include "types/FxDelegateArgs.h"

namespace {
// Struct_GString_node: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_GString_node {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" float DAT_1420a9380;  // the setting fDisenchantSkillUse

namespace {
// Struct_140926150_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140926150_target {
    unsigned char _pad_0[0x18];
    unsigned char _lock[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of ExtraDataList)
};
static_assert(sizeof(Struct_140926150_target) == 0x20, "Struct_140926150_target layout");
}

namespace {
// Struct_14091d550_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14091d550_self {
    unsigned char _pad_0[0x1B8];
    unsigned char effectItems[0x8];  // 1B8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14091d550_self) == 0x1C0, "Struct_14091d550_self layout");
}

namespace {
// Struct_140923350_msgBox: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140923350_msgBox {
    unsigned char _pad_0[0x38];
    unsigned int warningType;  // 38  src: GUESS (low) (field of MessageBoxData)
    unsigned char _pad_3C[0xC];
    unsigned int menuDepth;  // 48  src: GUESS (low) (field of MessageBoxData)
};
static_assert(sizeof(Struct_140923350_msgBox) == 0x4C, "Struct_140923350_msgBox layout");
}

namespace {
// Struct_140924080_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140924080_this {
    unsigned char _pad_0[0x1E0];
    long long unk1E0;  // 1E0
};
static_assert(sizeof(Struct_140924080_this) == 0x1E8, "Struct_140924080_this layout");
}

namespace {
// Struct_140928890_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140928890_this {
    unsigned char _pad_0[0x1E0];
    void* previewForm;  // 1E0  src: GUESS (low)
};
static_assert(sizeof(Struct_140928890_this) == 0x1E8, "Struct_140928890_this layout");
}

namespace {
// Struct_14091d550_held170: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14091d550_held170 {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14091d550_held170) == 0x10, "Struct_14091d550_held170 layout");
}

namespace {
// Struct_14091d550_held178: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14091d550_held178 {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14091d550_held178) == 0x10, "Struct_14091d550_held178 layout");
}

// Opaque_14091e050_processor__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14091e050_processor__p;

// Opaque_140923350_eventId: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140923350_eventId;

// Opaque_140926150_mem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140926150_mem;

namespace {
// Struct_140923350_userEvent: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140923350_userEvent {
    void* eventId;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140923350_userEvent) == 0x8, "Struct_140923350_userEvent layout");
}

namespace {
// Struct_140928890_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140928890_entry {
    unsigned char _pad_0[0xC];
    unsigned char flags;  // 0C  src: GUESS (medium)
    unsigned char _pad_D[0x3];
};
static_assert(sizeof(Struct_140928890_entry) == 0x10, "Struct_140928890_entry layout");
}

extern "C" char DAT_141973df0[];
extern "C" char DAT_141973e38[];
extern "C" char DAT_141973dd8[];
extern "C" char DAT_1417e32a0[];
extern "C" char* DAT_1432309f8;
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void CraftingSubMenus_EnchantConstructMenu_SetItemPreview(void* self, int v);  // 1409262d0
extern "C" void CraftingSubMenus_EnchantConstructMenu_CreateEffectFunctor_Reset(void* p);  // 14091f720
extern "C" void BSTArray_EffectItem_BSTArrayHeapAllocator_dtor(void* p);  // 14036d440
extern "C" void ReleaseRefCountedArray_1ba70(void* p);  // 14091ba70
extern "C" void BSTArray_ReleaseRefCountedEntries_1b9d0(void* p);  // 14091b9d0
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" void crt_global_delete(void* block, unsigned int size);  // 141177a80
extern "C" void** GString_ctor_fc860(void** out, const char* str);  // 140cfc860
extern "C" void CraftingSubMenus_EnchantConstructMenu_SetSelectedItem(char* self);  // 140926950
extern "C" __int64 CraftingSubMenus_EnchantConstructMenu_SetSelectedCategory(__int64 self);  // 140926720
extern "C" void CraftingSubMenus_OnItemSelectCallback(void* params);  // 14091f6c0
extern "C" void sub_140926c80(void* params);
extern "C" void CraftingSubMenus_EnchantConstructMenu_CanFadeItemInfo(Struct_14117a8a0* self);  // 14091ef00
extern "C" void CraftingSubMenus_EnchantConstructMenu_EndItemRename(void* self);  // 1409221c0
extern "C" long long CraftingSubMenus_EnchantConstructMenu_SliderClose(char* self);  // 140926d40
extern "C" long long CraftingSubMenus_EnchantConstructMenu_CalculateCharge(char* self);  // 14091ec10
extern "C" void SendUIMessage_On_16ac0();  // 140916ac0
extern "C" void SendUIMessage_On_16af0();  // 140916af0
extern "C" void MenuConfirm_SetTrue();  // 140905d10
extern "C" void MenuConfirm_SetFalse();  // 140905d20
extern "C" void sub_140924530(char* a);
extern "C" char str_141973bd8[];
extern "C" char str_141973f30[];
extern "C" char str_141973be8[];
extern "C" char str_141973bf8[];
extern "C" char str_141973f48[];
extern "C" char str_141973f58[];
extern "C" char str_141973f68[];
extern "C" char str_141973f78[];
extern "C" char str_14196f4b0[];
extern "C" char str_141973c08[];
extern "C" char str_14196f4e8[];
extern "C" char str_14196f500[];
extern "C" char str_141973f88[];
namespace {
struct GString {
    uintptr_t heapTypeBits;

    __forceinline GString(const char* s) {
        GString_ctor_fc860(reinterpret_cast<void**>(&heapTypeBits), s);
    }

    __forceinline ~GString() {
        uintptr_t node = heapTypeBits & ~uintptr_t(3);
        if (_InterlockedExchangeAdd(reinterpret_cast<volatile long*>((volatile long*)&((Struct_GString_node*)node)->unk08[0]), -1) == 1) {
            void* heap = GMemory_pGlobalHeap;
            ((void (*)(void*, unsigned long long))(*(const GMemoryHeap_vtbl**)heap)->Free)(heap, node);  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }
};

struct CallbackProcessor {
    virtual void vfunc0();
    virtual void Process(const GString& name, void* fn);
};
}
struct BSStr;
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" unsigned BSTArray_AppendStringSlot(long long* arr, void* src);  // 1401447d0
extern "C" void** MessageBoxData_ctor_821b0(void** self) noexcept;  // 1405821b0
extern "C" void* TESAudio_GetNoActivationSound(void);  // 1405e9ae0
extern "C" void** BSTSmartPointer_IMessageBoxCallback_assign(void** self, void* other);  // 14091c770
extern "C" void InventoryMenu_BeginItemRename(char* self);  // 140924f20
extern "C" unsigned char MessageBoxMenu_QueueMessage(long long self);  // 140962a90
extern "C" void SendHUDMessage_ShowHUDMessage(const char* text, void* ctx, bool dedupe);  // 140991a30
extern "C" void UIUtils_PlayMenuSound_92170(char* p1);  // 140992170
extern "C" long RefCountImpl_AddRef(char* self);  // 140cf31e0
extern "C" char vtbl_141973ce8[];
extern "C" char vtbl_141973d00[];
extern "C" char vtbl_141973d18[];
extern "C" void* DAT_1420abc90;
extern "C" void* DAT_1420abca8;
extern "C" const char* DAT_1420aff50;
extern "C" const char* DAT_1420aff68;
extern "C" const char* DAT_1420b0058;
extern "C" UserEvents* DAT_1432048d0;
namespace {

struct MsgBox {
    char pad[0x50];
    static void* operator new(size_t s) { return MemoryManager_Allocate_0b9f0(s); }
    static void operator delete(void* p, size_t size) noexcept { operator_delete_sized(p, size); }
    __forceinline MsgBox() { MessageBoxData_ctor_821b0((void**)this); }
};

struct ExitCallback {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    char* menu;
    static void* operator new(size_t s) { return MemoryManager_Allocate_0b9f0(s); }
    static void operator delete(void* p, size_t size) noexcept { operator_delete_sized(p, size); }
    __forceinline ExitCallback(char* m) {
        refCount = 0;
        vtbl = vtbl_141973ce8;
        RefCountImpl_AddRef(m);
        menu = m;
        vtbl = vtbl_141973d00;
    }
};

struct CraftCallback {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad;
    char* menu;
    static void* operator new(size_t s) { return MemoryManager_Allocate_0b9f0(s); }
    static void operator delete(void* p, size_t size) noexcept { operator_delete_sized(p, size); }
    __forceinline CraftCallback(char* m) {
        refCount = 0;
        vtbl = vtbl_141973ce8;
        RefCountImpl_AddRef(m);
        menu = m;
        vtbl = vtbl_141973d18;
    }
};

}
extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);  // 140cf8350
extern "C" char str_1419739bc[];
extern "C" char str_141973e78[];
extern "C" char str_141973e88[];
extern "C" char str_141973e98[];
namespace {
struct SlotTag {
    void* v;
    unsigned int flags;
    unsigned int pad;
    double d;
    ~SlotTag() {
        if ((flags >> 6) & 1)
            GFxValue_ObjectInterface_ObjectRelease(v, (char*)this, (int*)*(long long*)&d);
    }
};
}
extern "C" BSExtraData* BaseExtraList_AddExtraData(char* self, char* node);  // 140156dc0
extern "C" BaseExtraList* ExtraDataList_ctor(char* self);  // 140157420
extern "C" ExtraTextDisplayData* ExtraDataList_GetTextData(void* self);  // 140162e90
extern "C" void ItemChange_AddExtraDataHead(char* self, void** newNode, bool mergeExisting);  // 140228290
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void BSReadWriteLock_LockForWrite(volatile unsigned long* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(char* lock);  // 140ce3520
extern "C" char DAT_1417ea638[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {
struct LockGuard {
    char* lk;
    LockGuard(char* p) : lk(p) { BSReadWriteLock_LockForWrite((volatile unsigned long*)p); }
    ~LockGuard() {
        if (lk) BSReadWriteLock_UnlockForWrite(lk);
    }
};
}
extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void** self, char* slot2, long long extra, const char* name, char* recs, unsigned count, char resolve);  // 140cf6160
extern "C" void GFxValue_ObjectInterface_SetElement(void* a, void* b, unsigned c, void* d);  // 140cf8100
extern "C" void CraftingSubMenu_SetItemInfo_Form(CraftingSubMenus__EnchantConstructMenu* self, void* p);  // 140917610
extern "C" void CraftingSubMenu_SetItemInfo_Entry(void* self, InventoryEntryData* p);  // 1409174d0
extern "C" void CraftingSubMenus_EnchantConstructMenu_UpdateIngredientList(void* self);  // 1409280e0
extern "C" char DAT_141b58020[];
extern "C" char DAT_1419739a8[];
extern "C" void* DAT_1420affb0;
extern "C" void* DAT_1420abe70;
extern "C" void* DAT_1420aff80;
extern "C" void* DAT_1420afa58;
namespace {
struct Val {
    long long a;
    int flags;
    void* p;
    explicit Val(void* v) : a(0), flags(4), p(v) {}
    ~Val() {
        if (flags & 0x40)
            GFxValue_ObjectInterface_ObjectRelease((void*)a, (char*)this, (int*)p);
    }
};
}
namespace {
// Struct_140920860_menu: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140920860_menu {
    unsigned char _pad_0[0x1B8];
    unsigned char effects[0x8];  // 1B8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140920860_menu) == 0x1C0, "Struct_140920860_menu layout");
}
namespace {
// Struct_140920860_recipeForm: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140920860_recipeForm {
    unsigned char _pad_0[0xE8];
    unsigned char keywordForm[0x8];  // E8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140920860_recipeForm) == 0xF0, "Struct_140920860_recipeForm layout");
}
namespace {
// Struct_140920860_unk18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140920860_unk18 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140920860_unk18) == 0x10, "Struct_140920860_unk18 layout");
}
namespace {
// Struct_140920860_craftData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140920860_craftData {
    unsigned char _pad_0[0xC];
    int craftType;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x8];
    void* itemPair;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140920860_craftData) == 0x20, "Struct_140920860_craftData layout");
}
namespace {
// Struct_140920860_recipeData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140920860_recipeData {
    unsigned char _pad_0[0x18];
    Struct_140920860_unk18* inventoryEntry;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140920860_recipeData) == 0x20, "Struct_140920860_recipeData layout");
}
// Opaque_140920860_defaultObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140920860_defaultObj;
// Opaque_1409262d0_unused3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409262d0_unused3;
namespace {
// Struct_140920860_gameDefaults: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140920860_gameDefaults {
    unsigned char _pad_0[0x6E8];
    void* defaultKeyword;  // 6E8  src: GUESS (medium)
    unsigned char _pad_6F0[0x5A9];
    char hasKeyword;  // C99  src: GUESS (medium)
    unsigned char _pad_C9A[0x6];
};
static_assert(sizeof(Struct_140920860_gameDefaults) == 0xCA0, "Struct_140920860_gameDefaults layout");
}
extern "C" void* ExtraDataList_SetSoul(char* self, unsigned int value);  // 140160a60
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" TESForm* BGSDefaultObjectManager_func();  // 1401c8530
extern "C" void* TESObjectREFR_GetInventoryChanges(char* a);  // 14022b2c0
extern "C" void* BGSStoryEventManager_func();  // 14036dc90
extern "C" void* BGSCraftItemEvent_ctor(void* self, TESObjectREFR* ref, long long a3, long long a4);  // 140530710
extern "C" __int64 BGSCreatedObjectManager_AddWeaponEnchantment(__int64 self, __int64 a2);  // 14063f130
extern "C" __int64 BGSCreatedObjectManager_AddArmorEnchantment(char* self, __int64 arEffectDataA);  // 14063f1d0
extern "C" unsigned* AIProcess_GetOccupiedFurniture(void* self, unsigned* out);  // 140725300
extern "C" void CraftingSubMenus_EnchantConstructMenu_RebuildList(char* self, bool refreshFlag);  // 1409212b0
extern "C" int BSTEventSource_ItemCrafted_Event_Notify(BSTEventSource* self, void* a2);  // 1409242d0
extern "C" char* ItemCrafted_GetEventSource();  // 140924920
extern "C" void HUDMenu_ShowPlayerItemMessage(TESBoundObject* item, unsigned n, bool added, bool notify, const char* name);  // 140935d60
extern "C" void UIUtils_PlayMenuSound_920a0(void* arg);  // 1409920a0
extern "C" float DAT_141b5be28;
extern "C" unsigned int DAT_1420b3a84;
extern "C" char* DAT_14219e588;
extern "C" PlayerCharacter* DAT_143230778;
namespace {
struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x28);
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                void* obj = p + 0x20;
                ((void (*)(void*))(*(const BSHandleRefObject_vtbl**)obj)->DeleteThis)(obj);  // class: GUESS (confidence: medium) (read, not recorded)
            }
        }
    }
};

struct ItemChangeEntry {
    void* form;
    unsigned short flags;
    unsigned char pad;
};
}
struct Actor;
struct MagicItem;
struct MemoryManager;
struct TESForm;
namespace {
// Struct_140921de0_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140921de0_target {
    unsigned char _pad_0[0xB0];
    char* linked;  // B0  src: GUESS (low)
};
static_assert(sizeof(Struct_140921de0_target) == 0xB8, "Struct_140921de0_target layout");
}
namespace {
// Struct_140921de0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140921de0_entry {
    unsigned char _pad_0[0xC];
    char flags;  // 0C  src: GUESS (medium)
    unsigned char _pad_D[0xB];
    void* form;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140921de0_entry) == 0x20, "Struct_140921de0_entry layout");
}
extern "C" void* DAT_1420affe0;
extern "C" void* DAT_1420abc78;
extern "C" char str_141973cb8[];
extern "C" char str_141973ef0[];
extern "C" char str_141973f08[];
extern "C" void TESForm_SetPlayerKnows(TESForm* self, bool b);  // 1401e6150
extern "C" void FormatString_27190(void* a, void* b, void* c, void* d);  // 140127190
extern "C" float MagicItem_CalculateTotalGoldValue(MagicItem* self, Actor* p);  // 140151780
extern "C" const char* TESForm_GetFullName(TESForm* form);  // 1401e8460
struct ControlMap;
extern "C" unsigned char ControlMap_SetTextEntryMode(ControlMap* p, bool x);  // 140cefd60
extern "C" __int64 CraftingSubMenus_EnchantConstructMenu_UpdateInterface(CraftingSubMenus__EnchantConstructMenu* self);  // 140928890
extern "C" ControlMap* DAT_1431a5690;
namespace {
struct Struct_1409221c0_name;
}
namespace {
// Struct_1409221c0_name: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409221c0_name {
    Struct_1409221c0_name* next;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409221c0_name) == 0x8, "Struct_1409221c0_name layout");
}
namespace {
// Struct_1409221c0_entryA: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409221c0_entryA {
    unsigned char _pad_0[0x10];
    char isAccepted;  // 10  src: GUESS (medium)
    unsigned char _pad_11[0xF];
    unsigned int valueType;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
    void* nameString;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409221c0_entryA) == 0x30, "Struct_1409221c0_entryA layout");
}
namespace {
// Struct_1409221c0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409221c0_self {
    unsigned char _pad_0[0x18];
    void* menu;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    void* args;                        // 28  src: GUESS (medium)
    unsigned int count;                 // 30  src: GUESS (low)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1409221c0_self) == 0x38, "Struct_1409221c0_self layout");
}
extern "C" BSScaleformManager* DAT_14369b060;
extern "C" char DAT_141971dc0[];
namespace {
// Struct_140926d40_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140926d40_entry {
    unsigned char _pad_0[0xC];
    int filterFlag;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x10];
    int sliderMaxMagnitude;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140926d40_entry) == 0x28, "Struct_140926d40_entry layout");
}
namespace {
// Struct_140926d40_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of CraftingSubMenus::EnchantConstructMenu at the same offsets
struct Struct_140926d40_owner {
    unsigned char _pad_0[0x118];
    void* listEntries;  // 118
    unsigned char _pad_120[0xE0];
    unsigned int sliderEnchantmentIndex;                // 200
    int sliderMaxMagnitude;                         // 204
    unsigned char _pad_208[0x15];
    char sliderShown;  // 21D
    unsigned char _pad_21E[0x2];
};
static_assert(sizeof(Struct_140926d40_owner) == 0x220, "Struct_140926d40_owner layout");
}
extern "C" void CraftingSubMenus_EnchantConstructMenu_UpdateEnchantment(void* p);  // 1409272d0

// sub_14091d550  name: CraftingSubMenus::EnchantConstructMenu::`scalar deleting destructor'  // src: LE_MAP (??_GEnchantConstructMenu@CraftingSubMenus@@UAEPAXI@Z, matched by vtable slot 0x0 of CraftingSubMenus::EnchantConstructMenu)
void* CraftingSubMenus__EnchantConstructMenu::Destruct_14091d550(char flags /* src: GUESS (medium) */) {
    SKD_FN(14091d550);
    CraftingSubMenus__EnchantConstructMenu* menu /* src: GUESS (medium) */ = this;
    CraftingSubMenus__EnchantConstructMenu* self = menu;  // src: GUESS (low)
    *(void**)self = CraftingSubMenus_EnchantConstructMenu_vftable;
    *(void**)&static_cast<BSTEventSinkT<TESFurnitureEvent>&>(*self) = CraftingSubMenus_EnchantConstructMenu_vftable_BSTEventSink;
    g_pInventory3DManager[0x161] = 1;
    g_pInventory3DManager[0x160] = 1;
    CraftingSubMenus_EnchantConstructMenu_SetItemPreview(menu, 0);  // src: GUESS (low)
    *(void**)&self->createEffectFunctor = CraftingSubMenus_EnchantConstructMenu_CreateEffectFunctor_vftable;
    CraftingSubMenus_EnchantConstructMenu_CreateEffectFunctor_Reset(&self->createEffectFunctor);
    BSTArray_EffectItem_BSTArrayHeapAllocator_dtor(((Struct_14091d550_self*)self)->effectItems);
    *(void**)&self->createEffectFunctor = MagicItemTraversalFunctor_vftable;
    ReleaseRefCountedArray_1ba70(&self->selected.effects);
    {
        // refcounted member at +0x178: release on last reference
        Struct_14091d550_held178* held178 = (Struct_14091d550_held178*)self->selected.soulGem;  // src: GUESS (low)
        if (held178 && _InterlockedExchangeAdd((volatile long*)&held178->refCount, -1) == 1)
            ((PolymorphicObject*)held178)->DeletingDtor(1);
    }
    {
        // refcounted member at +0x170: release on last reference
        Struct_14091d550_held170* held170 = (Struct_14091d550_held170*)self->selected.item;  // src: GUESS (low)
        if (held170 && _InterlockedExchangeAdd((volatile long*)&held170->refCount, -1) == 1)
            ((PolymorphicObject*)held170)->DeletingDtor(1);
    }
    if ((unsigned char)(self->inventoryLists.type >> 6) & 1) {
        GFxValue_ObjectInterface_ObjectRelease(self->inventoryLists.objectInterface, (char*)&self->inventoryLists, (int*)self->inventoryLists.value);
        self->inventoryLists.objectInterface = 0;
    }
    if ((unsigned char)(self->categories.type >> 6) & 1) {
        GFxValue_ObjectInterface_ObjectRelease(self->categories.objectInterface, (char*)&self->categories, (int*)self->categories.value);
        self->categories.objectInterface = 0;
    }
    FreeBlockAndNull((void**)&self->customName);
    BSTArray_ReleaseRefCountedEntries_1b9d0(&self->listEntries);
    menu->Destruct_14091c1f0();  // src: GUESS (low)
    if (flags & 1) {
        // bit 0: free the object after teardown; bit 2 selects the non-freeing path
        if (!(flags & 4)) {
            GMemoryHeap* manager = GMemory_pGlobalHeap;  // src: GUESS (low)
            manager->vtbl->Free(manager, menu);
            return menu;  // src: GUESS (low)
        }
        crt_global_delete(menu, 0x220);
    }
    return menu;  // src: GUESS (low)
}

// sub_14091e050  name: CraftingSubMenus::EnchantConstructMenu::Accept  // src: LE_MAP (?Accept@EnchantConstructMenu@CraftingSubMenus@@UAEXPAVCallbackProcessor@FxDelegateHandler@@@Z, matched by vtable slot 0x1 of CraftingSubMenus::EnchantConstructMenu)
// Registers 13 Scaleform callback functions on a handler interface.
void CraftingSubMenus__EnchantConstructMenu::RegisterCallbacks(Opaque_14091e050_processor__p* processor__p) {
    SKD_FN(14091e050);
    CallbackProcessor* processor /* src: GUESS (medium) */ = (CallbackProcessor*)processor__p;
    (void)((void*)this);
    processor->Process(GString(str_SetSelectedItem), reinterpret_cast<void*>(&CraftingSubMenus_EnchantConstructMenu_SetSelectedItem));
    processor->Process(GString(str_SetSelectedCategory), reinterpret_cast<void*>(&CraftingSubMenus_EnchantConstructMenu_SetSelectedCategory));
    processor->Process(GString(str_ChooseItem), reinterpret_cast<void*>(&CraftingSubMenus_OnItemSelectCallback));
    processor->Process(GString(str_ShowItem3D), reinterpret_cast<void*>(&sub_140926c80));
    processor->Process(GString(str_CanFadeItemInfo), reinterpret_cast<void*>(&CraftingSubMenus_EnchantConstructMenu_CanFadeItemInfo));
    processor->Process(GString(str_EndItemRename), reinterpret_cast<void*>(&CraftingSubMenus_EnchantConstructMenu_EndItemRename));
    processor->Process(GString(str_SliderClose), reinterpret_cast<void*>(&CraftingSubMenus_EnchantConstructMenu_SliderClose));
    processor->Process(GString(str_CalculateCharge), reinterpret_cast<void*>(&CraftingSubMenus_EnchantConstructMenu_CalculateCharge));
    processor->Process(GString(str_CloseMenu), reinterpret_cast<void*>(&SendUIMessage_On_16ac0));
    processor->Process(GString(str_CraftButtonPress), reinterpret_cast<void*>(&SendUIMessage_On_16af0));
    processor->Process(GString(str_StartMouseRotation), reinterpret_cast<void*>(&MenuConfirm_SetTrue));
    processor->Process(GString(str_StopMouseRotation), reinterpret_cast<void*>(&MenuConfirm_SetFalse));
    processor->Process(GString(str_AuxButtonPress), reinterpret_cast<void*>(&sub_140924530));
}

// sub_140923350  name: CraftingSubMenus::EnchantConstructMenu::ProcessUserEvent  // src: GUESS (confidence: high) (handles user event IDs for exit-confirm, craft confirm, and final proceed; returns bool)
// sub_140923350 — CraftingSubMenus::EnchantConstructMenu::ProcessUserEvent
bool CraftingSubMenus__EnchantConstructMenu::ProcessUserEvent(void* userEvent__p /* src: GUESS (medium) */) {
    SKD_FN(140923350);
    Struct_140923350_userEvent* userEvent = (Struct_140923350_userEvent*)userEvent__p;
    // Bail out while the menu is flagged as closing.
    if (this->sliderShown) {
        return false;
    }

    Opaque_140923350_eventId* eventId = (Opaque_140923350_eventId*)userEvent->eventId;  // src: GUESS (medium)
    UserEvents* uiStrings = g_pUserEvents;  // src: GUESS (medium)

    // Exit-confirm message: fires once, guarded by flag at 0x21c.
    if (eventId == (void*)uiStrings->cancel.data && !this->exiting &&
        (this->selected.item || this->selected.soulGem || this->selected.effects.size)) {
        Struct_140923350_msgBox* msgBox = (Struct_140923350_msgBox*)new MsgBox();  // src: GUESS (medium)
        BSString_Set_0d710((BSStr*)&((MessageBoxData*)msgBox)->bodyText, sQuitEnchanting, 0);
        BSTArray_AppendStringSlot(&(*(long long*)&((MessageBoxData*)msgBox)->buttonText.data), sYes);
        BSTArray_AppendStringSlot(&(*(long long*)&((MessageBoxData*)msgBox)->buttonText.data), sNo);
        ExitCallback* exitCb = new ExitCallback((char*)this);  // src: GUESS (medium)
        BSTSmartPointer_IMessageBoxCallback_assign(&(*(void**)&((MessageBoxData*)msgBox)->callback), exitCb);
        msgBox->warningType = 0x19;
        msgBox->menuDepth = 4;
        MessageBoxMenu_QueueMessage((long long)msgBox);
        this->exiting = true;
        return true;
    }

    // Craft event: confirm dialog if all ingredients are set, else play sound/message.
    if (eventId == (void*)uiStrings->xButton.data && this->currentCategory) {
        if (this->selected.item && this->selected.soulGem && this->selected.effects.size) {
            Struct_140923350_msgBox* msgBox = (Struct_140923350_msgBox*)new MsgBox();  // src: GUESS (medium)
            BSString_Set_0d710((BSStr*)&((MessageBoxData*)msgBox)->bodyText, sEnchantItem, 0);
            BSTArray_AppendStringSlot(&(*(long long*)&((MessageBoxData*)msgBox)->buttonText.data), sYes);
            BSTArray_AppendStringSlot(&(*(long long*)&((MessageBoxData*)msgBox)->buttonText.data), sNo);
            CraftCallback* craftCb = new CraftCallback((char*)this);  // src: GUESS (medium)
            BSTSmartPointer_IMessageBoxCallback_assign(&(*(void**)&((MessageBoxData*)msgBox)->callback), craftCb);
            msgBox->warningType = 0x19;
            msgBox->menuDepth = 4;
            MessageBoxMenu_QueueMessage((long long)msgBox);
            return true;
        }
        SendHUDMessage_ShowHUDMessage(sEnchantMustChooseItems, nullptr, true);  // ShowHUDMessage
        UIUtils_PlayMenuSound_92170((char*)TESAudio_GetNoActivationSound());  // PlayMenuSound
        return true;
    }

    // Final event: all slots filled, proceed.
    if (eventId == (void*)uiStrings->yButton.data &&
        this->selected.item &&
        this->selected.soulGem &&
        this->selected.effects.size &&
        this->craftItemPreview &&
        this->currentCategory) {
        InventoryMenu_BeginItemRename((char*)this);
        return true;
    }

    return false;
}

// sub_140924080  name: CraftingSubMenus::EnchantConstructMenu::ModifyItemCard  // src: LE_MAP (?ModifyItemCard@EnchantConstructMenu@CraftingSubMenus@@UAEXAAVGFxValue@@@Z, matched within its source file (tools: small pool), confidence: medium: score 16.2, gap 9.5)
// sub_140924080: serialize charge/slider stats (type, totalCharges, usedCharge, sliderShown) via sub_140cf8350.
long long CraftingSubMenus__EnchantConstructMenu::PopulateChargeSliderData(Struct_140924080* ctx /* src: GUESS (low) */) {
    SKD_FN(140924080);
    s64 result = 0;
    if (this->currentCategory) {
        {
            SlotTag s;
            s.v = 0;
            s.flags = 3;
            s.d = 15.0;
            GFxValue_ObjectInterface_SetMember((void**)ctx->objectInterface, (char*)ctx->valueHandle, str_type, &s,
                                               (ctx->valueType & 0x8F) == 8);
        }
        float usedCharge = 0.0f;  // src: GUESS (medium)
        float total = 0.0f;  // src: GUESS (medium)
        if (((Struct_140924080_this*)this)->unk1E0 && this->selected.effects.size &&
            *(int*)(*(char**)this->selected.effects.data + 0xC) != 0x20) {
            float sliderMax = this->enchantmentCost;  // src: GUESS (low)
            float sliderValue = this->chargeAmount;  // src: GUESS (low)
            if (sliderMax > 0.0f) {
                float ratio = sliderValue / sliderMax;  // src: GUESS (medium)
                total = ratio;
                int ratioInt = ratio;  // src: GUESS (medium)
                // Floor the ratio without libm; keeps the original sign-bit adjustment.
                if (ratioInt != (int)0x80000000 && (float)ratioInt != ratio) {
                    __m128 ratioVec = _mm_set_ss(ratio);  // src: GUESS (low)
                    total = ratioInt - (_mm_movemask_ps(_mm_unpacklo_ps(ratioVec, ratioVec)) & 1);
                }
            }
            if (sliderValue > 0.0f)
                usedCharge = (float)((float)(sliderValue - sliderMax) * 100.0f) / sliderValue;
        }
        {
            SlotTag s;
            s.v = 0;
            s.flags = 3;
            s.d = total;
            GFxValue_ObjectInterface_SetMember((void**)ctx->objectInterface, (char*)ctx->valueHandle, str_totalCharges, &s,
                                               (ctx->valueType & 0x8F) == 8);
        }
        {
            SlotTag s;
            s.v = 0;
            s.flags = 3;
            s.d = usedCharge;
            GFxValue_ObjectInterface_SetMember((void**)ctx->objectInterface, (char*)ctx->valueHandle, str_usedCharge, &s,
                                               (ctx->valueType & 0x8F) == 8);
            result = s.flags >> 6;
        }
        if (this->sliderEnchantmentIndex != -1) {
            SlotTag s;
            s.v = 0;
            s.flags = 2;
            *(unsigned char*)&s.d = 1;
            GFxValue_ObjectInterface_SetMember((void**)ctx->objectInterface, (char*)ctx->valueHandle, str_sliderShown, &s,
                                               (ctx->valueType & 0x8F) == 8);
            result = s.flags >> 6;
        }
    }
    return result;
}

// sub_140926150  name: CraftingSubMenus::EnchantConstructMenu::RenameItem_Impl  // src: COMMONLIB (CommonLibSSE-po3)
// Lookup-or-create ExtraTextDisplayData on a node chain, then apply the display-data hook when both fields are empty.
void CraftingSubMenus__EnchantConstructMenu::RenameItem_Impl(char* node__p /* src: GUESS (medium) */, void** owner /* src: GUESS (low) */, void* hookParam /* src: GUESS (low) */) {
    InventoryEntryData* node = (InventoryEntryData*)node__p;
    SKD_FN(140926150);
    Struct_140926150_target* target /* src: GUESS (low) */;
    ExtraTextDisplayData* textData /* src: GUESS (medium) */;
    (void)((char*)this);
    if (!node)
        return;
    target = (Struct_140926150_target*)owner;
    if (!owner) {
        // No owner given: find the first record on the node chain, or create one and attach it.
        void*** chain /* src: GUESS (medium) */ = (void***)node->extraLists;
        if (!chain || (target = (Struct_140926150_target*)*chain) == 0) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            Opaque_140926150_mem* mem /* src: GUESS (medium) */ = (Opaque_140926150_mem*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);
            if (mem)
                target = (Struct_140926150_target*)ExtraDataList_ctor((char*)mem);
            else
                target = 0;
            ItemChange_AddExtraDataHead((char*)node, (void**)target, 1);
        }
    }
    textData = ExtraDataList_GetTextData(target);
    if (!textData) {
        // Not found on the list: allocate a new display-data record and register it under the lock.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ExtraTextDisplayData* newData /* src: GUESS (medium) */ =
            (ExtraTextDisplayData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, 0);
        textData = newData;
        if (newData) {
            newData->next = 0;
            (*(void**)newData) = ExtraTextDisplayData_vftable_2;
            newData->displayName.data = 0;
            newData->displayNameText = 0;
            newData->ownerQuest = 0;
            newData->ownerInstance = -1;
            newData->temperFactor = 1.0f;
            newData->customNameLength = 0;
        } else {
            textData = 0;
        }
        {
            LockGuard g /* src: GUESS (medium) */ ((char*)&target->_lock);
            BaseExtraList_AddExtraData((char*)target, (char*)textData);
        }
    }
    // Apply the hook only when neither the display name text nor the owner quest is set.
    if (!textData->displayNameText && !textData->ownerQuest)
        textData->SetCustomName((char*)hookParam);
}

// sub_140928890  name: CraftingSubMenus::EnchantConstructMenu::UpdateInterface  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140928890: state dispatch on object a1 (vtable/handler selection), then UpdateButtonText refresh
unsigned char CraftingSubMenus__EnchantConstructMenu::UpdateInterface() {
    SKD_FN(140928890);
    InventoryEntryData* handler = this->craftItemPreview;  // src: GUESS (medium)
    if (handler) {
        int stateKind = this->currentCategory;  // src: GUESS (low)
        if ((unsigned)(stateKind - 2) <= 1) {
            if (this->selected.effects.size)
                goto L17;
        }
        if (stateKind && this->selected.item && this->selected.soulGem && this->selected.effects.size)
            goto L17;
    }
    if ((int)this->currentCategory == 3) {
        unsigned index = this->highlightIndex;  // src: GUESS (medium)
        if (index < this->listEntries.size &&
            *(char*)(((char**)this->listEntries.data)[(size_t)index] + 0x10) &&
            ((Struct_140928890_this*)this)->previewForm) {
            CraftingSubMenu_SetItemInfo_Form(this, ((Struct_140928890_this*)this)->previewForm);
            goto L18;
        }
    }
    if (*(char*)&this->hasHighlightedEntry) {
        unsigned index2 = this->highlightIndex;  // src: GUESS (medium)
        if (index2 < this->listEntries.size) {
            Struct_140923350_userEvent* item = (Struct_140923350_userEvent*)((void**)this->listEntries.data)[(size_t)index2];  // src: GUESS (low)
            ((void (*)(void*, void*))((void**)item->eventId)[1])(item, this);
            goto L18;
        }
    }
    if (handler) {
    L17:
        CraftingSubMenu_SetItemInfo_Entry(this, handler);
    }
L18:
    CraftingSubMenus_EnchantConstructMenu_UpdateIngredientList(this);
    if ((this->buttonText.type & 0x8F) == 7) {
        unsigned index3 = this->highlightIndex;  // src: GUESS (medium)
        void* iconA;  // src: GUESS (low)
        if (index3 >= this->listEntries.size) {
            iconA = sSelect;
        } else {
            Struct_140928890_entry* entry = (Struct_140928890_entry*)((void**)this->listEntries.data)[(size_t)index3];  // src: GUESS (low)
            iconA = sLearn;
            if ((entry->flags & 0xA) == 0)
                iconA = sSelect;
        }
        {
            Val arg(iconA);  // src: GUESS (low)
            GFxValue_ObjectInterface_SetElement(this->buttonText.objectInterface, (void*)this->buttonText.value, 0, &arg);
        }

        char* labelSlot3 = str_Empty_19;  // src: GUESS (low)
        char* labelSlot2 = str_Empty_19;  // src: GUESS (low)
        if (this->selected.item) {
            if (this->selected.soulGem) {
                if (this->selected.effects.size) {
                    if (this->currentCategory) {
                        InventoryEntryData* ownerRef = this->craftItemPreview;  // src: GUESS (low)
                        BaseExtraList* ownerForm = 0;  // src: GUESS (low)
                        int invalid = 0;  // src: GUESS (medium)
                        if (!ownerRef)
                            invalid = 1;
                        else {
                            void** ownerInner = (void**)ownerRef->extraLists;  // src: GUESS (low)
                            if (!ownerInner)
                                invalid = 1;
                            else {
                                ownerForm = (BaseExtraList*)*ownerInner;
                                if (!ownerForm)
                                    invalid = 1;
                                else {
                                    ExtraTextDisplayData* textData = ExtraDataList_GetTextData(ownerForm);  // src: GUESS (medium)
                                    if (!textData)
                                        invalid = 1;
                                    else if (!textData->displayNameText && !textData->ownerQuest)
                                        invalid = 1;
                                }
                            }
                        }
                        if (invalid)
                            labelSlot2 = (char*)sRenameItem;
                    }
                }
            }
        }
        {
            Val arg2(labelSlot2);  // src: GUESS (low)
            GFxValue_ObjectInterface_SetElement(this->buttonText.objectInterface, (void*)this->buttonText.value, 2, &arg2);
        }

        if (this->currentCategory)
            labelSlot3 = (char*)sCraft;
        {
            Val arg3(labelSlot3);  // src: GUESS (low)
            GFxValue_ObjectInterface_SetElement(this->buttonText.objectInterface, (void*)this->buttonText.value, 3, &arg3);
        }

        return GFxValue_ObjectInterface_Invoke(
            (void**)this->craftingMenu.objectInterface,
            (char*)*(void**)&this->craftingMenu.value,
            0,
            str_UpdateButtonText,
            0,
            0,
            (this->craftingMenu.type & 0x8F) == 8);
    }
    return 0;
}

// sub_140920860  name: CraftingSubMenus::EnchantConstructMenu::CraftItem  // src: LE_MAP (?CraftItem@EnchantConstructMenu@CraftingSubMenus@@QAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 18.1, gap 9.4)
// sub_140920860: EnchantConstructMenu::CraftItem
void CraftingSubMenus__EnchantConstructMenu::CraftItem() {
    SKD_FN(140920860);
    Struct_140920860_menu* menu /* src: GUESS (medium) */ = (Struct_140920860_menu*)this;
    CraftingSubMenus__EnchantConstructMenu* const self_ = (CraftingSubMenus__EnchantConstructMenu*)menu;
    Struct_140920860_craftData* craftData = (Struct_140920860_craftData*)*(char**)&self_->selected.item;  // src: GUESS (medium)
    if (!craftData || !self_->selected.soulGem || !self_->selected.effects.size || !self_->craftItemPreview)
        return;

    InventoryEntryData* itemPair = (InventoryEntryData*)craftData->itemPair;  // src: GUESS (medium)
    InventoryChanges* inv = (InventoryChanges*)TESObjectREFR_GetInventoryChanges((char*)g_pPlayer);  // src: GUESS (low)
    EnchantmentItem* enchObj = 0;  // src: GUESS (low)

    if (inv) {
        InventoryEntryData* ownerSlotPtr = (InventoryEntryData*)itemPair->extraLists;  // src: GUESS (low)
        BaseExtraList* ownerRef = (BaseExtraList*)(ownerSlotPtr ? (char*)ownerSlotPtr->object : nullptr);  // src: GUESS (medium)
        int craftType = craftData->craftType;  // src: GUESS (medium)
        if (craftType == 1) {
            enchObj = (EnchantmentItem*)BGSCreatedObjectManager_AddWeaponEnchantment((__int64)BGSCreatedObjectManager_pInstance, (__int64)&menu->effects);
        } else if (craftType == 4) {
            enchObj = (EnchantmentItem*)BGSCreatedObjectManager_AddArmorEnchantment(BGSCreatedObjectManager_pInstance, (__int64)&menu->effects);
        }

        short charge = (short)(int)self_->chargeAmount;
        BaseExtraList* enchResult = (BaseExtraList*)inv->EnchantObject(itemPair->object, ownerRef, (__int64)enchObj, charge);  // src: GUESS (low)

        unsigned short len16 = self_->customName.size;
        unsigned int nameLen;  // src: GUESS (medium)
        if (len16 == 0xFFFF) {
            const char* s = self_->customName.data;
            u64 n = ~0ULL;
            do {
                ++n;
            } while (s[n] != 0);
            nameLen = n;
        } else {
            nameLen = len16;
        }

        if (nameLen) {
            void* name = self_->customName.data;
            if (!name)
                name = str_Empty_19;
            self_->RenameItem_Impl((char*)itemPair, (void**)enchResult, name);
        }

        if (ownerRef) {
            if (((ExtraDataList*)ownerRef)->IsWorn(1, 0)) {
                TESObjectWEAP* item = (TESObjectWEAP*)(itemPair->object);
                PlayerCharacter* player = g_pPlayer;
                bool b = ((ExtraDataList*)ownerRef)->IsWorn(0, 1);
                player->RefreshEquippedActorValueCharge(item, ownerRef, b);
                g_pPlayer->UpdateArmorAbility(itemPair->object, ownerRef);
            }
        }
    }

    Struct_140920860_recipeData* recipeData = (Struct_140920860_recipeData*)*(char**)&self_->selected.soulGem;  // src: GUESS (low)
    Struct_140920860_recipeForm* recipeForm = (Struct_140920860_recipeForm*)*(char**)recipeData->inventoryEntry;  // src: GUESS (low)
    Struct_140920860_gameDefaults* gameDefaults = (Struct_140920860_gameDefaults*)BGSDefaultObjectManager_func();  // src: GUESS (low)
    Opaque_140920860_defaultObj* defaultObj = (Opaque_140920860_defaultObj*)(gameDefaults->hasKeyword ? gameDefaults->defaultKeyword : nullptr);  // src: GUESS (low)

    void* subObj = &recipeForm->keywordForm;
    bool compatible = (*(bool(__fastcall**)(void*, void*))(*(char**)subObj + 0x20))(subObj, defaultObj);  // src: GUESS (low)
    InventoryEntryData* fallbackSlots = (InventoryEntryData*)*(char***)&recipeData->inventoryEntry->unk08;  // src: GUESS (low)
    if (!compatible) {
        char* fallbackRef = fallbackSlots ? (char*)fallbackSlots->object : nullptr;  // src: GUESS (low)
        char* player = (char*)g_pPlayer;
        char dummy;
        ((void (*)(char*, char*, char*, int, int, char*, void*, void*, void*))(*(PlayerCharacter_vtbl**)player)->RemoveItem)(
            player, &dummy, (char*)recipeForm, 1, 0, fallbackRef, nullptr, nullptr, nullptr);
    } else {
        char* fallbackRef = fallbackSlots ? (char*)fallbackSlots->object : nullptr;  // src: GUESS (low)
        ExtraDataList_SetSoul(fallbackRef, 0);
    }

    {
        char* player = (char*)g_pPlayer;
        ((void (*)(char*, unsigned int))(*(PlayerCharacter_vtbl**)player)->AddChange)(player, 0x8000420);
    }

    int slotType = *(signed char*)((char*)self_->furniture + 0xE1);  // src: GUESS (low)
    if ((unsigned int)(slotType - 6) <= 0x11) {
        char* player = (char*)g_pPlayer;
        ((void (*)(char*, int, float, void*, int))(*(PlayerCharacter_vtbl**)player)->UseSkill)(
            player, slotType, kFloat_1_copy10, nullptr, 0);
    }

    self_->UpdateCraftingInfo(0x17);

    TESBoundObject* itemForm = itemPair->object;  // src: GUESS (medium)
    char* itemName = ((ItemChange*)itemPair)->GetDisplayFullName();  // src: GUESS (medium)
    HUDMenu_ShowPlayerItemMessage(itemForm, 1, true, false, itemName);

    unsigned int handleStorage;  // src: GUESS (low)
    unsigned int* handlePtr = AIProcess_GetOccupiedFurniture(g_pPlayer->currentProcess, &handleStorage);  // src: GUESS (low)

    RefGuard guard;
    TESObjectREFR* playerRefOut = nullptr;  // src: GUESS (low)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handlePtr, (char**)&playerRefOut);
    TESObjectREFR* playerRef = playerRefOut;  // src: GUESS (medium)
    guard.p = (char*)playerRef;

    BGSLocation* curLocation = playerRef->GetCurrentLocation();  // src: GUESS (medium)
    char eventBuf[80];
    BGSCraftItemEvent_ctor(eventBuf, playerRef, (long long)curLocation, (__int64)enchObj);
    BGSStoryEventManager* storyMgr = (BGSStoryEventManager*)BGSStoryEventManager_func();  // src: GUESS (medium)
    storyMgr->AddEvent_Impl(BGSCraftItemEvent_uiIndex, eventBuf);

    ItemChangeEntry entry;
    entry.form = itemPair->object;
    entry.flags = 0x100;
    entry.pad = 0;
    BSTEventSource* eventSource = (BSTEventSource*)ItemCrafted_GetEventSource();  // src: GUESS (low)
    BSTEventSource_ItemCrafted_Event_Notify(eventSource, &entry);

    CraftingSubMenus_EnchantConstructMenu_RebuildList((char*)menu, true);
    ((long long (*)(CraftingSubMenus__EnchantConstructMenu* a1, char* a2, Opaque_1409262d0_unused3* a3))CraftingSubMenus_EnchantConstructMenu_SetItemPreview)(self_, nullptr, nullptr);

    char resolve = (self_->craftingMenu.type & 0x8F) == 8;
    GFxValue_ObjectInterface_Invoke((void**)self_->craftingMenu.objectInterface, (char*)self_->craftingMenu.value, 0, "UpdateItemDisplay", nullptr, 0, resolve);
    UIUtils_PlayMenuSound_920a0("UIEnchantingItemCreate");
}

// sub_140921de0  name: CraftingSubMenus::EnchantConstructMenu::DisenchantSelectedItem  // src: LE_MAP (?DisenchantSelectedItem@EnchantConstructMenu@CraftingSubMenus@@QAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 18.2, gap 4.3)
// Enchanting/UI item-display refresh: resolves a form, drives vtable updates, allocates and initialises a UI record.
long long CraftingSubMenus__EnchantConstructMenu::DisenchantSelectedItem() {
    SKD_FN(140921de0);
    unsigned long long index = this->highlightIndex;  // src: GUESS (medium) current entry index
    if ((unsigned)index < this->listEntries.size) {
        Struct_140921de0_entry* entry = (Struct_140921de0_entry*)*(char**)((char*)this->listEntries.data + 8 * index);  // src: GUESS (medium) entry from array at 0x118
        if (entry->flags & 0xa) {
            InventoryEntryData* form = (InventoryEntryData*)entry->form;  // src: GUESS (medium) form stored in entry
            Struct_140921de0_target* target = (Struct_140921de0_target*)form->GetEnchantment();  // src: GUESS (medium) enchantment of form
            index = (unsigned long long)target;
            if (target) {
                const float value = MagicItem_CalculateTotalGoldValue((MagicItem*)target, 0);
                char* linked = target->linked;  // src: GUESS (low) linked object, preferred when set
                if (linked)
                    target = (Struct_140921de0_target*)linked;
                TESForm_SetPlayerKnows((TESForm*)target, true);
                unsigned category = (unsigned)(int)*(signed char*)((char*)this->furniture + 0xe1);  // src: GUESS (medium) category byte
                MessageBoxData* uiRecord = 0;  // src: GUESS (medium) UI record, filled below
                if ((unsigned)(category - 6) <= 0x11) {
                    PlayerCharacter* uiMgr = g_pPlayer;  // src: GUESS (low)
                    ((void (*)(void*, unsigned, float, void*, int))(*(const PlayerCharacter_vtbl**)(uiMgr))->UseSkill)(uiMgr, category, fDisenchantSkillUse * value, 0, 0);
                }
                this->UpdateCraftingInfo(0x17);
                long long* dataPtr = (long long*)form->extraLists;  // src: GUESS (low) optional data block
                long long dataValue = dataPtr ? *dataPtr : 0;  // src: GUESS (low) value read from dataPtr
                MessageBoxData* scratch;  // src: GUESS (low) out-param of vtable call
                PlayerCharacter* uiMgr2 = g_pPlayer;  // src: GUESS (low)
                uiMgr2->RemoveItem((unsigned int*)&scratch, (TESForm*)(*(long long*)form), 1, 0, dataValue, 0, 0, 0);
                ((void (*)(CraftingSubMenus__EnchantConstructMenu* a, bool b))CraftingSubMenus_EnchantConstructMenu_RebuildList)(this, true);
                ((void (*)(CraftingSubMenus__EnchantConstructMenu* a, unsigned b))CraftingSubMenus_EnchantConstructMenu_SetItemPreview)(this, 0);
                char resolve = (((*(unsigned char*)&this->craftingMenu.type) & 0x8f) == 8) ? 1 : 0;  // src: GUESS (medium) resolve flag from 0x40 bits
                ((unsigned char (*)(void* self, void* slot2, long long extra, const char* name, void* recs, unsigned int count, char resolve))GFxValue_ObjectInterface_Invoke)(this->craftingMenu.objectInterface, (char*)this->craftingMenu.value, 0, str_UpdateItemDisplay, 0, 0, resolve);
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                MessageBoxData* newRec = (MessageBoxData*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x50, 0, false);  // src: GUESS (medium) allocated UI record
                scratch = newRec;
                if (newRec)
                    uiRecord = newRec->Construct_1405821b0();
                const char* nameA = (const char*)sEnchantmentsLearned;  // src: GUESS (low) first label string
                const char* fullName = TESForm_GetFullName((TESForm*)target);  // src: GUESS (medium) display name of target
                FormatString_27190(&uiRecord->bodyText, (void*)nameA, (void*)fullName, 0);
                ((unsigned int (*)(void* arr, const void* src))BSTArray_AppendStringSlot)(&uiRecord->buttonText, sOk);
                uiRecord->warningType = 0x19;
                uiRecord->menuDepth = 4;
                ((unsigned char (*)(void* param_1))MessageBoxMenu_QueueMessage)(uiRecord);
                ((void (*)(const void* arg))UIUtils_PlayMenuSound_920a0)(str_UIEnchantingItemDestroy);
                ((void (*)(const void* arg))UIUtils_PlayMenuSound_920a0)(str_UIEnchantingLearnEffect);
                return index;
            }
        }
    }
    return index;
}

// sub_140922270  name: CraftingSubMenus::EnchantConstructMenu::RenameItem  // src: GUESS (confidence: medium) (stores the name at +0x130, calls RenameItem_Impl, then tail-calls UpdateInterface)
// sub_140922270: conditionally init BSStr at +0x130 and dispatch via sub_140926150, then tail-call sub_140928890.
__int64 CraftingSubMenus__EnchantConstructMenu::RenameItem(const char* newName /* src: GUESS (medium) */) {
    SKD_FN(140922270);  // src: GUESS (confidence: low) (read off the code: menu -> CraftingSubMenus__EnchantConstructMenu)
    // Only store and rename when a name was supplied.
    if (newName) {
        ((bool (*)(void* self, const char* src, unsigned int reserve))BSString_Set_0d710)(&this->customName, newName, 0);
        this->RenameItem_Impl((char*)this->craftItemPreview, 0, (void*)newName);
    }
    ControlMap_SetTextEntryMode(ControlMap_pInstance, 0);
    return CraftingSubMenus_EnchantConstructMenu_UpdateInterface(this);
}

// sub_1409221c0  name: CraftingSubMenus::EnchantConstructMenu::EndItemRename  // src: EXE (FxDelegate callback "EndItemRename" registered by sub_14091e050, vtable slot of that class)
// sub_1409221c0: conditional string-assign on a1->0x28 object, then cleanup calls on a1->0x18.
void CraftingSubMenus__EnchantConstructMenu::EndItemRename() {
    SKD_FN(1409221c0);
    Struct_1409221c0_self* enchantMenu /* src: GUESS (medium) */ = (Struct_1409221c0_self*)this;
    Struct_1409221c0_self* self = enchantMenu;  // src: GUESS (high)
    unsigned count = self->count;  // src: GUESS (medium)
    if (count) {
        CraftingSubMenus__EnchantConstructMenu* menu = (CraftingSubMenus__EnchantConstructMenu*)self->menu;  // src: GUESS (medium)
        Struct_1409221c0_entryA* entryA = (Struct_1409221c0_entryA*)self->args;  // src: GUESS (medium)
        if (entryA->isAccepted && count > 1) {
            Struct_1409221c0_name* nameA = (Struct_1409221c0_name*)entryA->nameString;  // src: GUESS (medium)
            // flag 0x40 means the field is an indirection to the string data
            if (entryA->valueType & 0x40)
                nameA = nameA->next;
            if (BSScaleformManager_pInstance->IsValidName((char*)nameA)) {
                Struct_1409221c0_entryA* entryB = (Struct_1409221c0_entryA*)self->args;  // src: GUESS (medium)
                Struct_1409221c0_name* name = (Struct_1409221c0_name*)entryB->nameString;  // src: GUESS (medium)
                if (entryB->valueType & 0x40)
                    name = name->next;
                if (name) {
                    ((bool (*)(void* self, const char* src, unsigned int reserve))BSString_Set_0d710)(&menu->customName, (const char*)name, 0);
                    menu->RenameItem_Impl((char*)menu->craftItemPreview, 0, name);
                }
            }
        }
        ControlMap_SetTextEntryMode(ControlMap_pInstance, 0);
        menu->UpdateInterface();
    }
}

// sub_140926950  name: CraftingSubMenus::EnchantConstructMenu::SetSelectedItem  // src: EXE (FxDelegate callback "SetSelectedItem" registered by sub_14091e050, vtable slot of that class)
// sub_140926950: clamp a1->[0x28]->double into v1->[0x208] index (UIMenuFocus notify on change), then sub_140928890(v1).
void CraftingSubMenus__EnchantConstructMenu::SetSelectedItem() {
    SKD_FN(140926950);
    FxDelegateArgs* self /* src: GUESS (medium) */ = (FxDelegateArgs*)this;
    if (self->_numArgs) {
        CraftingSubMenus__EnchantConstructMenu* menu = (CraftingSubMenus__EnchantConstructMenu*)*(char**)&self->_handler;  // src: GUESS (medium)
        menu->hasHighlightedEntry = !(*(double*)((char*)self->_args + 0x10) < 0.0);
        double value = *(double*)((char*)self->_args + 0x10);  // src: GUESS (medium)
        if (value >= 0.0) {
            int index = (int)(long long)value;  // src: GUESS (medium)
            // clamp to the last valid entry
            if (menu->listEntries.size - 1 < (unsigned)index)
                index = (int)menu->listEntries.size - 1;
            // play the feedback sound only when the selection actually changes
            if (index != (int)menu->highlightIndex)
                ((void (*)(const void* arg))UIUtils_PlayMenuSound_920a0)(str_UIMenuFocus);
            menu->highlightIndex = index;
        }
        menu->UpdateInterface();
    }
}

// sub_140926d40  name: CraftingSubMenus::EnchantConstructMenu::SliderClose  // src: EXE (FxDelegate callback "SliderClose" registered by sub_14091e050, vtable slot of that class)
// sub_140926d40: conditional sub-object update on a[0x18] owner, then clear flags and tail-call sub_140928890.
// sub_140928890 = CraftingSubMenus::EnchantConstructMenu::UpdateInterface (known name, comment only)
long long CraftingSubMenus__EnchantConstructMenu::SliderClose() {
    SKD_FN(140926d40);
    FxDelegateArgs* self /* src: GUESS (high) */ = (FxDelegateArgs*)this;
    Struct_140926d40_owner* owner = (Struct_140926d40_owner*)*(char**)&self->_handler;  // src: GUESS (medium) owner pointer stored at +0x18
    if (self->_numArgs > 0) {
        if (!*(char*)((char*)self->_args + 0x10)) {
            Struct_140926d40_entry* entry = (Struct_140926d40_entry*)((char**)owner->listEntries)[owner->sliderEnchantmentIndex];  // src: GUESS (low) entry from owner's table indexed by +0x200
            if (entry->filterFlag == 0x10) {
                // push owner's current value into the entry before refreshing
                entry->sliderMaxMagnitude = owner->sliderMaxMagnitude;
                CraftingSubMenus_EnchantConstructMenu_UpdateEnchantment(owner);
            }
        }
    }
    // clear the owner's flag and selection index, then refresh the interface
    owner->sliderShown = 0;
    owner->sliderEnchantmentIndex = -1;
    return ((long long (*)(void* p))CraftingSubMenus_EnchantConstructMenu_UpdateInterface)(owner);
}
