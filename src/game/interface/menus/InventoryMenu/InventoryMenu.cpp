// InventoryMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/InventoryMenu.h
#include "types/GFxMovieView.h"
#include "types/NiRefObject.h"
#include "types/InventoryChanges.h"
#include "types/BSScaleformManager.h"
#include "types/ControlMap.h"
#include "types/UIBlurManager.h"
#include "types/Inventory3DManager.h"
#include "types/IMenu.h"
#include <windows.h>
#include <stdint.h>
#include "types/InventoryMenu.h"
#include <intrin.h>
#include "types/TESObjectREFR.h"
#include <string.h>
#include "types/GMemoryHeap.h"
#include "types/ItemList.h"
#include "skd_ints.h"
#include "types/Struct_140926900.h"
#include "types/FxDelegateArgs.h"
#include "types/TESBoundObject.h"
#include "types/PlayerCharacter.h"
#include "types/InventoryEntryData.h"
#include "global_names.h"  // global names
#include "types/ItemChange.h"
#include <stddef.h>
#include <new>
#include "types/BaseExtraList.h"
#include "types/Struct_140228200.h"
#include "types/ExtraDataList.h"
#include "types/TESObjectWEAP.h"
#include "types/UIMessageQueue.h"
#include "types/InterfaceStrings.h"

namespace {
// Struct_GFxString_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_GFxString_p {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_1409452b0_v13: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409452b0_v13 {
    unsigned char _pad_0[0x18];
    unsigned char movieObject[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409452b0_v13) == 0x20, "Struct_1409452b0_v13 layout");
}

namespace {
// Struct_1409458f0_res: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409458f0_res {
    unsigned char _pad_0[0x18];
    unsigned char movieObject[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409458f0_res) == 0x20, "Struct_1409458f0_res layout");
}

namespace {
// Struct_1409452b0_v7: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409452b0_v7 {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_1409452b0_v7) == 0x1B, "Struct_1409452b0_v7 layout");
}

// Opaque_1409451e0_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409451e0_p;

// Opaque_1409452b0_v9: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409452b0_v9;

// Opaque_1409458f0_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409458f0_obj;
struct VObj;
extern "C" char DAT_141978208[];
extern "C" char DAT_141978250[];
extern "C" char DAT_1418f4e60[];
extern "C" char DAT_14196f460[];
extern "C" char DAT_14196f478[];
extern "C" BSScaleformManager* DAT_14369b060;
extern "C" ControlMap* DAT_1431a5690;
extern "C" UIBlurManager* DAT_143230018;
extern "C" void SendHUDMessage_PushHUDMode(char* a);  // 140935090
extern "C" void HUDMenu_PrepHudForHide(void);  // 140935550
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
struct GFxValue;
extern "C" bool GFxValue_ObjectInterface_GetMember(void** ctx, VObj* obj, void* x, char* var, bool flag);  // 140cf5a40
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, GFxValue* t, int* p);  // 140cf6890
extern "C" long long DAT_14219e5e8;
extern "C" void UIBlurManager_DecrementBlurCount(char* obj /* src: GUESS (low) */);  // 14098caa0
extern "C" void SendHUDMessage_PopHUDMode(char* obj /* src: GUESS (low) */);  // 1409350a0
extern "C" void ModelLoader_ClearUnusedModels(long long queue /* src: GUESS (low) */, char flag /* src: GUESS (low) */, void* arg3 /* src: GUESS (low) */, void* arg4 /* src: GUESS (low) */);  // 140197870
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" Inventory3DManager* DAT_1432309f8;
extern "C" void** GString_ctor_fc860(void** out, const char* str);  // 140cfc860
extern "C" void PlayMenuAcceptSound(void* self);  // 140991e00
extern "C" void InventoryMenu_UpdateItem3D(char* self);  // 140943d00
extern "C" void InventoryMenu_RequestItemCardInfo(void* self);  // 140943d80
extern "C" void UIMessageQueue_AddMessage_On_43e70();  // 140943e70
extern "C" void UIMessageQueue_AddMessage_On_43ea0();  // 140943ea0
extern "C" void InventoryMenu_CloseTweenMenu(char* self);  // 140943ed0
extern "C" long long InventoryMenu_ItemSelect(char* a1);  // 140943f20
extern "C" void InventoryMenu_ItemDrop(char* a1);  // 140943fb0
extern "C" void InventoryMenu_ShowSoulGemList(void* a1);  // 1409440d0
extern "C" void InventoryMenu_ItemCardListCallback(void* a1);  // 140944590
extern "C" long long InventoryMenu_QuantitySliderOpen(char* a1);  // 140944910
extern "C" void InventoryMenu_SaveIndices(void* self);  // 1409449e0
extern "C" void MenuConfirm_SetTrue();  // 140905d10
extern "C" void MenuConfirm_SetFalse();  // 140905d20
extern "C" void InventoryMenu_ZoomItemModel(void* menu);  // 140944b60
extern "C" void InventoryMenu_CheckForMouseEquip(void* menu);  // 140944d50
extern "C" char str_14184ce08[];
extern "C" char str_14196f488[];
extern "C" char str_14196f498[];
extern "C" char str_14196f4b0[];
extern "C" char str_141978260[];
extern "C" char str_141978270[];
extern "C" char str_14196f4c0[];
extern "C" char str_141978280[];
extern "C" char str_141978290[];
extern "C" char str_1419782a0[];
extern "C" char str_14196f528[];
extern "C" char str_1419782b8[];
extern "C" char str_14196f4e8[];
extern "C" char str_14196f500[];
extern "C" char str_14196f518[];
extern "C" char str_141971b30[];
extern "C" GMemoryHeap* DAT_143275ae0;
namespace {

struct FxDelegateArgsProcessor {
    virtual ~FxDelegateArgsProcessor();
    virtual void Process(void* str, void* fn);
};

struct GFxString {
    void* pData;

    __forceinline GFxString(const char* s) {
        GString_ctor_fc860(&pData, s);
    }

    __forceinline ~GFxString() {
        uintptr_t p = (uintptr_t)pData & ~(uintptr_t)3;
        if (_InterlockedExchangeAdd((volatile long*)&((Struct_GFxString_p*)p)->unk08[0], -1) == 1) {
            void* heap = GMemory_pGlobalHeap;
            ((GMemoryHeap*)heap)->vtbl->Free((GMemoryHeap*)heap, (void*)p);
        }
    }
};

}
struct Provider;
extern "C" char DAT_14196f5d8[];
extern "C" char DAT_14196f600[];
extern "C" void GFxValue_ctor_75550(void* p);  // 140575550
extern "C" void GFxValue_Release(void* p);  // 140575960
extern "C" void InventoryMenu_PopulatePlayerStats(void* p);  // 140966d10
extern "C" long long* GFxValue_assign(long long* a, long long* b);  // 1405759c0
extern "C" void FxValue_AssignAndInvokeCall(void* ctx, void* val, Provider* prov, void* unused);  // 14117a9d0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
namespace {
struct ArrGuard {
    long long* p;
    ~ArrGuard() { CRT_EHVectorDestructorIterator(p, 0x18, 2, GFxValue_Release); }
};
}
extern "C" char* DAT_143230778;
extern "C" unsigned int DAT_14219e55c;
extern "C" void* vtbl_14196f560;
extern "C" void ItemList_ClearItems(char* self);  // 140904f70
extern "C" void* TESObjectREFR_GetInventoryChanges(char* a);  // 14022b2c0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" void InventoryChanges_RefreshEnchantedWeapons(void* a1, char** a2);  // 140941130
extern "C" char InventoryEntryData_IsPlayable(char* inventoryEntryData);  // 140940d00
extern "C" void* Menu_AddListEntry(char* owner, void* a2, void* a3);  // 140904df0
extern "C" long long ItemList_WriteSoulLevel(long long* entry, char* movieObject);  // 140940e50
extern "C" void InventoryEntryData_dtor(void* self);  // 140228110
extern "C" void operator_delete_sized(void* ptr, unsigned long long size);  // 1415a743c
extern "C" char GFxValue_ObjectInterface_RemoveElements(void* unused, char* o, unsigned start, int count);  // 140cf6f40
extern "C" void ItemList_SortItemsByName(long long* items, long long order, unsigned int first, unsigned int last);  // 140903340
extern "C" void ItemList_SortItemsByValue(long long* items, long long order, unsigned int first, unsigned int last);  // 1409030c0
extern "C" void ItemList_QuickSort(long long* a1, long long ascending, unsigned int lo, unsigned int hi);  // 140903200
extern "C" bool GFxValue_ObjectInterface_PushBack(void** a, char* obj, void* c);  // 140cf6ab0
extern "C" void ItemList_CalcItemValue(void* a1, char* valueRec);  // 140940240
extern "C" void ItemList_CalcItemWeight(char* a1, char* weightRec);  // 1409401d0
extern "C" void* InventoryListUtils_TheBestFunctor_ctor(void* comparator);  // 140941ce0
extern "C" long long BestInClass_AddItem(long long self, long long item);  // 140941da0
extern "C" void BestInClassEquipment_MarkItems(char* player);  // 140941f20
namespace {

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* rcObj = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rcObj + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};

struct ArrSub {
    void* data;
    unsigned int cap;
    unsigned int pad;
    unsigned int size;
    unsigned int pad2;
    __forceinline ~ArrSub() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate(&data);
            size = 0;
        }
        ((void (*)(void* p))BSTArrayBase_dtor_e0ca0)(&size);
        ((void (*)(void* p))BSTArrayHeapAllocator_dtor)(&data);
    }
};

struct DualArr {
    ArrSub a;
    ArrSub b;
    char extra[0x1EC];
    __forceinline DualArr() {
        InventoryListUtils_TheBestFunctor_ctor(this);
    }
    __forceinline ~DualArr() {}
};

struct FxRespArgs {
    void* vtbl;
    char vals[0x18];
    int idx;
    int pad;
    __forceinline FxRespArgs() {
        vtbl = &vtbl_14196f560;
        EHVectorConstructorIterator(vals, 0x18, 1, (void(__cdecl*)(void*))GFxValue_ctor_75550, (void(__cdecl*)(void*))GFxValue_Release);
        idx = 1;
    }
    __forceinline ~FxRespArgs() {
        CRT_EHVectorDestructorIterator(vals, 0x18, 1, (void (*)(void*))GFxValue_Release);
    }
};

struct ListView {
    void* movie;
    char pad08[0x18];
    void** gfValA;
    char pad28[0x8];
    char* gfValB;
    long long* items;
    unsigned int cap;
    unsigned int pad44;
    unsigned int size;
    unsigned int pad4C;
    bool flag50;
};

}
namespace {
struct Owner;
}
typedef long long ll;
extern "C" void InventoryChanges_GetEntriesForObject(void** self, ll targetKey, void* matches);  // 1402394c0
extern "C" __int64 ItemList_RemoveItems(char* self, __int64* object);  // 140903920
namespace {
struct TempArrayBase {
    void* data;
    uint64_t cap;
    __forceinline TempArrayBase() { BSTArrayHeapAllocator_ctor((char*)this); }
    __forceinline ~TempArrayBase() {
        typedef void (*Fn)(void*);
        ((Fn)&BSTArrayHeapAllocator_dtor)(this);
    }
};

struct TempArray : TempArrayBase {
    uint32_t size;
    uint32_t pad;
    __forceinline TempArray() { BSTArrayBase_ctor((char*)&size); }
    __forceinline ~TempArray() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate(&data);
            size = 0;
        }
        typedef void (*Fn)(void*);
        ((Fn)&BSTArrayBase_dtor_e0ca0)(&size);
    }
};
}
extern "C" char vtbl_141978208[];
extern "C" char str_14196f478[];
extern "C" void crt_global_delete(void* block, unsigned int size);  // 141177a80
namespace {
struct Guard {
    void* p;
    ~Guard() { _ReadWriteBarrier(); }
};
}
extern "C" long long InventoryMenu_DoItemSelect(InventoryMenu* obj, long long arg);  // 140945bf0
extern "C" void BGSEquipSlot_GetLeftHandSlot();  // 14038fa30
extern "C" void BGSEquipSlot_GetRightHandSlot();  // 14038fa40
struct ContainerItemEntry;
struct InventoryEntryData;
struct ItemList;
struct TESObjectREFR;
namespace {
// Struct_140943fb0_itemNode: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140943fb0_itemNode {
    unsigned char _pad_0[0x48];
    void* itemList;  // 48  src: GUESS (low) (field of InventoryMenu)
};
static_assert(sizeof(Struct_140943fb0_itemNode) == 0x50, "Struct_140943fb0_itemNode layout");
}
struct ProcessLists;
// Opaque_140943fb0_actionCtx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140943fb0_actionCtx;
extern "C" const char* DAT_1420ac110;
extern "C" const char* DAT_1420af578;
extern "C" ProcessLists* DAT_14219e570;
extern "C" InventoryEntryData* ItemList_GetSelectedEntry(ItemList* p);  // 140905370
extern "C" void SendHUDMessage_ShowHUDMessage(const char* text, void* ctx, bool dedupe);  // 140991a30
extern "C" char* InventoryListUtils_GetTransferExtra(ContainerItemEntry* p, int a, char b);  // 140941290
extern "C" void ProcessLists_KillInterfaceTempEffects(ProcessLists* p);  // 140785240
extern "C" void ItemList_Update_Impl(void* p, TESObjectREFR* q);  // 140905930
namespace {
// Struct_1409440d0_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409440d0_owner {
    unsigned char _pad_0[0x10];
    void* movie;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x30];
    void* itemList;                        // 48  src: GUESS (medium)
    void* itemCard;                        // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409440d0_owner) == 0x58, "Struct_1409440d0_owner layout");
}
namespace {
struct Obj;
struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};
struct ScrapArray {
    void* unk0;
    void* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int size;
    unsigned int pad1C;
};
struct Provider_1409440d0;
}
extern "C" float ItemChange_GetItemBaseCharge(void** self);  // 1402288c0
extern "C" int InventoryEntryData_GetSoulLevel(void** self);  // 140228bc0
extern "C" unsigned int InventoryEntryData_GetCountDelta(char* a);  // 140228e80
extern "C" char* ItemChange_GetDisplayFullName(void** self);  // 140229670
extern "C" void BGSEntryPoint_HandleEntryPoint(int id_, Obj* obj, ...);  // 14038cff0
extern "C" void sub_140946260(void* a1, void* a2);
extern "C" float ItemCardUpdater_GetItemCharge(InventoryEntryData* a1, char a2);  // 140946fe0
extern "C" void ItemCardUpdater_FillCardList(void* entry, void* source, const char* displayName);  // 1409490d0
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);  // 140cf8350
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_14196f398[];
extern "C" char vtbl_14196f5d8[];
extern "C" float DAT_141b5bf14;
extern "C" const char* DAT_1420ad520;
extern "C" const char* DAT_1420ad538;
namespace {

struct GFxVal {
    void* unk0;
    unsigned int type;
    unsigned int padC;
    union {
        uint64_t u;
        double d;
        char* s;
        int* p;
    } val;

    __forceinline void SetMember(GFxVal* obj, const char* name) {
        GFxValue_ObjectInterface_SetMember((void**)obj->unk0, obj->val.s, (void*)name, this, (obj->type & 0x8F) == 8);
    }

    __forceinline void Clean() {
        if ((type & 0x40) != 0) {
            ((void (*)(void* unused, char* t, int* p))GFxValue_ObjectInterface_ObjectRelease)(unk0, (char*)this, val.p);
        }
    }
};

struct ScrapPtrArray {
    ScrapArray s;

    __forceinline ScrapPtrArray() {
        s.unk0 = 0;
        s.data = 0;
        s.cap = 0;
        BSTArrayBase_ctor((char*)&s.size);
    }

    __forceinline ~ScrapPtrArray() {
        if (s.data) {
            BSScrapArrayAllocator_Deallocate(&s);
            s.size = 0;
        }
        BSTArrayBase_dtor_e0ca0();
    }
};

struct ScrapGFxArray {
    ScrapArray s;

    __forceinline ScrapGFxArray() {
        s.unk0 = 0;
        s.data = 0;
        s.cap = 0;
        BSTArrayBase_ctor((char*)&s.size);
    }

    __forceinline ~ScrapGFxArray() {
        GFxVal* p = (GFxVal*)s.data;
        if (p) {
            if (s.size) {
                uint64_t cnt = s.size;
                do {
                    if ((p->type & 0x40) != 0) {
                        ((void (*)(void* unused, char* t, int* p))GFxValue_ObjectInterface_ObjectRelease)(p->unk0, (char*)p, p->val.p);
                        p->unk0 = 0;
                    }
                    ++p;
                    --cnt;
                } while (cnt);
            }
            BSScrapArrayAllocator_Deallocate(&s);
            s.size = 0;
        }
        BSTArrayBase_dtor_e0ca0();
    }
};

struct Provider_1409440d0 {
    void* vtbl;
    char vals[0x30];
    int count;
    int pad3C;
};

}
namespace {
// Struct_140944590_v25: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140944590_v25 {
    unsigned char _pad_0[0xE8];
    unsigned char keywordForm[0x8];  // E8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140944590_v25) == 0xF0, "Struct_140944590_v25 layout");
}
namespace {
// Struct_140944590_player_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140944590_player_vtbl {
    unsigned char _pad_0[0x7B8];
    unsigned char unk7B8[0x8];  // 7B8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140944590_player_vtbl) == 0x7C0, "Struct_140944590_player_vtbl layout");
}
// Opaque_140944590_v17: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140944590_v17;
// Opaque_140944590_v26: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140944590_v26;
// Opaque_140944590_v36: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140944590_v36;
namespace {
// Struct_140944590_v3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140944590_v3 {
    unsigned char _pad_0[0x48];
    void* itemList;  // 48  src: GUESS (low) (field of InventoryMenu)
};
static_assert(sizeof(Struct_140944590_v3) == 0x50, "Struct_140944590_v3 layout");
}
namespace {
struct BaseExtraList_tu;
struct Obj_140944590;
struct Source;
struct ScrapArray_140944590;
}
extern "C" bool ExtraDataList_IsWorn(BaseExtraList_tu* self, char a, char b);  // 140164630
extern "C" void ItemChange_SetItemCurrentCharge(void* self, float a2, void* a3, BaseExtraList* a4);  // 140229a20
extern "C" void* BGSDefaultObjectManager_ctor(void** self);  // 14031b830
extern "C" float GamePlayFormulas_GetRechargeSkillUsage(float a1);  // 140421830
extern "C" void BSTEventSource_Event_SendEvent_468f0(Source* src, void* evt);  // 1409468f0
extern "C" char* SoulGemsUsed_QEventSource();  // 140946b30
extern "C" void UIUtils_PlayMenuSound_920a0(void* arg);  // 1409920a0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void DestroyDefaultObjectManagerAtExit();  // 14173c080
extern "C" float DAT_141b5bdd0;
extern "C" int DAT_14219deb8;
extern "C" void* DAT_14219d180[];
extern "C" char DAT_14219de19;
extern "C" void* DAT_14219d868;
extern "C" __declspec(thread) int boot_tls2a08;
namespace {

struct ScrapArray_140944590 {
    void* allocator;
    void*** data;
    uint32_t capacity;
    uint32_t pad14;
    uint32_t size;
    uint32_t pad1C;

    __forceinline ScrapArray_140944590() : allocator(nullptr), data(nullptr), capacity(0) {
        BSTArrayBase_ctor((char*)&size);
    }

    __forceinline ~ScrapArray_140944590() {
        if (data) {
            ((void (*)(ScrapArray_140944590* arr))BSScrapArrayAllocator_Deallocate)(this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0();
    }
};

}
namespace {
// Struct_140944910_state: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140944910_state {
    unsigned char _pad_0[0x10];
    unsigned char isOpen[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140944910_state) == 0x18, "Struct_140944910_state layout");
}
extern "C" bool BSInputManager_QUsingGamepad(void* self);  // 140cf97b0
extern "C" long long ControlMap_PopInputContext(void* self, int id);  // 140cef980
extern "C" long long ControlMap_PushInputContext(void* self, int id);  // 140cef8a0
extern "C" void* DAT_143204b30;
extern "C" long long ReleaseGFxValueArray(void* entries, long long count);  // 140905220
extern "C" unsigned long long GFxValueArray_PushBack(void* a1, const void* a2);  // 140905790
extern "C" void ItemList_AddCategories(char* list, const char* filterName, bool flag);  // 1409404e0
extern "C" char vtbl_14196f3b0[];
extern "C" void* DAT_1420ad760;
namespace {

struct GFxVal_140945050 {
    void* pInterface;
    unsigned int type;
    unsigned int pad;
    union {
        void* pVal;
        double dVal;
        bool bVal;
    };

    __forceinline GFxVal_140945050() : pInterface(nullptr), type(1), pVal(nullptr) {}
    __forceinline GFxVal_140945050(const char* s) : pInterface(nullptr), type(4), pVal((void*)s) {}
    __forceinline GFxVal_140945050(double d) : pInterface(nullptr), type(3), dVal(d) {}
    __forceinline GFxVal_140945050(bool b) : pInterface(nullptr), type(2), bVal(b) {}

    __forceinline ~GFxVal_140945050() {
        if ((unsigned char)(type >> 6) & 1) {
            ((void (*)(void* unused, void* t, void* p))GFxValue_ObjectInterface_ObjectRelease)(pInterface, this, pVal);
            pInterface = nullptr;
        }
    }
};

struct GArrayLH {
    char* data;
    long long size;
    long long cap;

    __forceinline GArrayLH() : data(nullptr), size(0), cap(0) {}
    __forceinline ~GArrayLH() {
        ReleaseGFxValueArray(data, size);
        void* heap = (*(void**)&GMemory_pGlobalHeap);
        ((GMemoryHeap*)heap)->vtbl->Free((GMemoryHeap*)heap, data);
    }
};

struct FxResponseArgsList {
    void* vftable;
    GArrayLH args;

    __forceinline FxResponseArgsList() : vftable(vtbl_14196f3b0), args() {
        GFxVal_140945050 v0;
        GFxValueArray_PushBack(&args, &v0);
    }
    __forceinline ~FxResponseArgsList() {}

    __forceinline void Add(const GFxVal_140945050& v) {
        GFxValueArray_PushBack(&args, &v);
    }
};

}
struct AIProcess;
struct InventoryChanges;
struct TESBoundObject;
// Opaque_140228c60_found: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140228c60_found;
namespace {
}
struct Owner_140945ae0;
struct SrcRecord;
extern "C" void* DAT_1420aecc0;
extern "C" char DAT_141b58f80[];
extern "C" char DAT_141971bc8[];
extern "C" bool InventoryListUtils_CanFavorite(const TESBoundObject* a);  // 140940f50
extern "C" void InventoryChanges_SetFavorite(InventoryChanges* self, InventoryEntryData* src, void* obj);  // 1402374c0
extern "C" void AIProcess_Set3DUpdateFlag(AIProcess* a, void* b);  // 140724600
extern "C" void TutorialMenu_OpenTutorialMenu(int param_1);  // 140987240
namespace {
struct Provider_140945e20;
}
extern "C" int DAT_1420baeb8;
extern "C" int* DAT_1420baec0;
extern "C" unsigned int DAT_1420baee8;
extern "C" int DAT_143257dc0;
namespace {

struct GFxValue_140945e20 {
    void* obj;
    unsigned int type;
    unsigned int pad;
    union {
        double num;
        int* ptr;
        long long raw;
    };

    __forceinline GFxValue_140945e20() : obj(nullptr), type(1), raw(0) {}
    __forceinline GFxValue_140945e20(double d) : obj(nullptr), type(3), num(d) {}

    __forceinline ~GFxValue_140945e20() {
        if ((type >> 6) & 1) {
            ((void (*)(void* unused, void* t, void* p))GFxValue_ObjectInterface_ObjectRelease)(obj, this, ptr);
            obj = nullptr;
        }
    }
};

struct Provider_140945e20 {
    void* vftable;
    char* data;
    long long size;
    long long cap;

    __forceinline Provider_140945e20() : vftable(vtbl_14196f3b0), data(nullptr), size(0), cap(0) {}

    __forceinline void Add_140945e20(const GFxValue_140945e20& v) {
        GFxValueArray_PushBack(&data, &v);
    }

    __forceinline ~Provider_140945e20() {
        ReleaseGFxValueArray(data, size);
        void* heap = (*(void**)&GMemory_pGlobalHeap);
        ((GMemoryHeap*)heap)->vtbl->Free((GMemoryHeap*)heap, data);
    }
};

}
struct IMenu;
// Scaleform-style value: {object/interface ptr, type bits (bit 6 = needs release), payload at +0x10}
struct Val {
    void* a;
    unsigned type;
    void* b;
};
extern "C" IMenu* IMenu_ctor(IMenu* a);  // 14116ed40
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct TagScope {
    unsigned old;
    explicit TagScope(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}
struct Inventory3DManager;
namespace {
// Struct_140943d00_flags: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140943d00_flags {
    unsigned char _pad_0[0x10];
    unsigned char shouldShow[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140943d00_flags) == 0x18, "Struct_140943d00_flags layout");
}
namespace {
// Struct_140943d00_menu: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140943d00_menu {
    unsigned char _pad_0[0x48];
    void* itemList;  // 48  src: GUESS (low) (field of InventoryMenu)
};
static_assert(sizeof(Struct_140943d00_menu) == 0x50, "Struct_140943d00_menu layout");
}
extern "C" void EmptyFunction_6f6a0();  // 14066f6a0
extern "C" void Inventory3DManager_LoadInventoryItem_3ddd0(Inventory3DManager* manager /* src: GUESS (medium) */, InventoryEntryData* item /* src: GUESS (medium) */);  // 14093ddd0
struct FxDelegateArgs;
// Opaque_140943d80_slot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140943d80_slot;
namespace {
// Struct_140943d80_holder: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140943d80_holder {
    unsigned char _pad_0[0x48];
    void* itemList;                        // 48  src: GUESS (low) (field of InventoryMenu)
    void* itemCard;                        // 50  src: GUESS (low) (field of InventoryMenu)
};
static_assert(sizeof(Struct_140943d80_holder) == 0x58, "Struct_140943d80_holder layout");
}
extern "C" void ItemCard_SetItem(void*, void*, bool);  // 1409472c0
extern "C" long long FxDelegateArgs_Respond(FxDelegateArgs*, void*);  // 14117a8a0
// 1415a7fc4
namespace {
struct Frame {
    void** vt;
    long long arr[6];
    unsigned int v7;
};

struct ArrGuard_140943d80 {
    Frame* f;
    ArrGuard_140943d80(Frame* p) : f(p) {
        EHVectorConstructorIterator(p->arr, 0x18, 2, GFxValue_ctor_75550, GFxValue_Release);
    }
    ~ArrGuard_140943d80() {
        CRT_EHVectorDestructorIterator(f->arr, 0x18, 2, GFxValue_Release);
    }
};
}
namespace {
// Struct_140943ed0_menuObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140943ed0_menuObj {
    unsigned char _pad_0[0x81];
    char isClosing;  // 81  src: GUESS (low) (field of InventoryMenu)
};
static_assert(sizeof(Struct_140943ed0_menuObj) == 0x82, "Struct_140943ed0_menuObj layout");
}
struct PlayerCamera;
extern "C" void sub_1408f99e0(PlayerCamera* a);
extern "C" PlayerCamera* DAT_1431a5478;
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;

// sub_140942900  name: InventoryMenu::InventoryMenu  // src: LE_MAP (??0InventoryMenu@@QAE@XZ, matched within its source file (tools: small pool), confidence: medium: score 20.9, gap 4.8)
// InventoryMenu ctor (sub_140942900): sets vtable, zero-inits members, registers Menu_mc and flags.
long long InventoryMenu::Construct() {
    SKD_FN(140942900);
    // ONE 0x18 GFxValue {objectInterface; type @+8; value @+0x10} (retail rsp0-0x30): sub_140cf5a40 fills it
    struct {
        long long objInterface;
        int valType;
        int pad;
        long long valData;
    } val;
    long long& objInterface = val.objInterface;  // src: GUESS (low)
    int& valType = val.valType;  // src: GUESS (low)
    long long& valData = val.valData;  // src: GUESS (low)

    ((IMenu*)this)->Construct();
    (*(void**)this) = InventoryMenu_vftable;
    *(long long*)&this->root = 0;  // GFxValue at +0x30 zeroed
    this->root.type = 0;
    this->itemList = 0;
    this->itemCard = 0;
    this->bottomBar = 0;
    BSTArrayHeapAllocator_ctor((char*)&this->pendingUpdateObjects);
    BSTArrayBase_ctor((char*)&this->pendingUpdateObjects.size);
    this->unk78 = 0;
    this->sortMode = 0;
    *(short*)&this->pcControlsReady = 0;
    this->menuFlags = 0xA481;
    BSScaleformManager_pInstance->LoadMovie((IMenu*)this, &this->uiMovie, str_InventoryMenu, 2, 0.0f);
    this->depthPriority = 0;
    objInterface = 0;
    valType = 0;
    (*(void (**)(void*, char*, const char*))(*(char**)this->uiMovie + 0x88))(
        this->uiMovie, (char*)&this->root, str_MenuMc);
    if (GFxValue_ObjectInterface_GetMember((void**)this->root.objectInterface, (VObj*)*(char**)&this->root.value,
                                           str_bPCControlsReady, (char*)&val,
                                           ((int)this->root.type & 0x8F) == 8))
        this->pcControlsReady = 1;
    ControlMap_pInstance->PushInputContext(1);
    ControlMap_pInstance->PushInputContext(3);
    ControlMap_pInstance->PushInputContext(4);
    g_pUIBlurManager->IncrementBlurCount();
    SendHUDMessage_PushHUDMode(str_InventoryMode);
    HUDMenu_PrepHudForHide();
    if ((valType >> 6) & 1)
        GFxValue_ObjectInterface_ObjectRelease((void*)objInterface, (GFxValue*)&val, (int*)valData);
    return (long long)this;
}

// sub_140942a90  name: InventoryMenu::~InventoryMenu  // src: LE_MAP (??1InventoryMenu@@UAE@XZ, matched within its source file (tools: small pool), confidence: medium: score 15.0, gap 12.1)
// InventoryMenu constructor: sets vtable, registers callbacks, tears down members at +0x60/+0x70/+0x30.
void InventoryMenu::Destruct() {
    SKD_FN(140942a90);
    InventoryMenu* menu = this;  // src: GUESS (medium)
    InventoryMenu* base = this;  // src: GUESS (low)
    (*(void**)(menu)) = InventoryMenu_vftable;
    UIBlurManager_DecrementBlurCount((char*)g_pUIBlurManager);
    SendHUDMessage_PopHUDMode(str_InventoryMode);
    ControlMap_pInstance->PopInputContext(4);
    ControlMap_pInstance->PopInputContext(3);
    ControlMap_pInstance->PopInputContext(1);
    ModelLoader_ClearUnusedModels(ModelLoader_pInstance, 1, 0, 0);
    if (this->pendingUpdateObjects.data) {
        BSTArrayHeapAllocator_Deallocate((void**)&base->pendingUpdateObjects);
        this->pendingUpdateObjects.size = 0;
    }
    BSTArrayBase_dtor_e0ca0();
    BSTArrayHeapAllocator_dtor();
    if ((base->root.type & 0x40) != 0) {
        GFxValue_ObjectInterface_ObjectRelease(base->root.objectInterface, (GFxValue*)&base->root, (int*)base->root.value);
        base->root.objectInterface = 0;
    }
    ((IMenu*)this)->Destruct();
}

// sub_140943810  name: InventoryMenu::PostDisplay  // src: COMMONLIB (vtable slot 0x6: void PostDisplay() override)
// sub_140943810: if (a1->+0x10) { vcall +0x130 on it; return sub_14093dae0(DAT_1432309f8); } (else returns stale rax)
long long InventoryMenu::PostDisplay() {
    SKD_FN(140943810);
    s64 staleResult;  // src: GUESS (low) (uninitialised; the else path returns whatever is in rax)
    void* uiMovie = this->uiMovie;
    if (uiMovie) {
        ((GFxMovieView*)uiMovie)->vtbl->Display((GFxMovieView*)uiMovie);
        return g_pInventory3DManager->Render();
    }
    return staleResult;  // src: GUESS (low)
}

// sub_140943850  name: InventoryMenu::Accept  // src: COMMONLIB (vtable slot 0x1: void Accept(CallbackProcessor* a_processor) override)
// sub_140943850: registers 16 Scaleform callback functions on a processor via temporary GFxStrings
void InventoryMenu::Accept(FxDelegateHandler__CallbackProcessor* a2__p) {
    SKD_FN(140943850);
    FxDelegateArgsProcessor* a2 = (FxDelegateArgsProcessor*)a2__p;
    (void)((void*)this);
    {
        GFxString s(str_PlaySound);
        a2->Process(&s, (void*)PlayMenuAcceptSound);
    }
    {
        GFxString s(str_UpdateItem3D);
        a2->Process(&s, (void*)InventoryMenu_UpdateItem3D);
    }
    {
        GFxString s(str_RequestItemCardInfo);
        a2->Process(&s, (void*)InventoryMenu_RequestItemCardInfo);
    }
    {
        GFxString s(str_CloseMenu);
        a2->Process(&s, (void*)UIMessageQueue_AddMessage_On_43e70);
    }
    {
        GFxString s(str_ShowTweenMenu);
        a2->Process(&s, (void*)UIMessageQueue_AddMessage_On_43ea0);
    }
    {
        GFxString s(str_CloseTweenMenu);
        a2->Process(&s, (void*)InventoryMenu_CloseTweenMenu);
    }
    {
        GFxString s(str_ItemSelect);
        a2->Process(&s, (void*)InventoryMenu_ItemSelect);
    }
    {
        GFxString s(str_ItemDrop);
        a2->Process(&s, (void*)InventoryMenu_ItemDrop);
    }
    {
        GFxString s(str_ShowSoulGemList);
        a2->Process(&s, (void*)InventoryMenu_ShowSoulGemList);
    }
    {
        GFxString s(str_ItemCardListCallback);
        a2->Process(&s, (void*)InventoryMenu_ItemCardListCallback);
    }
    {
        GFxString s(str_QuantitySliderOpen);
        a2->Process(&s, (void*)InventoryMenu_QuantitySliderOpen);
    }
    {
        GFxString s(str_SaveIndices);
        a2->Process(&s, (void*)InventoryMenu_SaveIndices);
    }
    {
        GFxString s(str_StartMouseRotation);
        a2->Process(&s, (void*)MenuConfirm_SetTrue);
    }
    {
        GFxString s(str_StopMouseRotation);
        a2->Process(&s, (void*)MenuConfirm_SetFalse);
    }
    {
        GFxString s(str_ZoomItemModel);
        a2->Process(&s, (void*)InventoryMenu_ZoomItemModel);
    }
    {
        GFxString s(str_CheckForMouseEquip);
        a2->Process(&s, (void*)InventoryMenu_CheckForMouseEquip);
    }
}

// sub_1409451e0  name: InventoryMenu::RefreshBottomBar  // src: COMMONLIB (CommonLibSSE-po3)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1409451e0: builds a 2-element FxResponseArgs array, calls 1405759c0 on [this+0x58], registers "UpdatePlayerInfo" on [this+0x10], then destroys the array via RAII.
void InventoryMenu::RefreshBottomBar() {
    SKD_FN(1409451e0);
    // one record {vtable, values, index} as in retail (was: separate locals -> the provider read stale stack)
    struct {
        void* vt;
        long long v8[6];
        unsigned int v9;
    } rec;
    rec.vt = FxResponseArgs_1_vftable;
    long long* slots = rec.v8;
    unsigned int& slotCount = rec.v9;
    EHVectorConstructorIterator(slots, 0x18, 2, GFxValue_ctor_75550, GFxValue_Release);
    ArrGuard g = {slots};
    slotCount = 1;
    InventoryMenu_PopulatePlayerStats(this->bottomBar);
    if (slotCount <= 1) {
        Opaque_1409451e0_p* p = (Opaque_1409451e0_p*)&slots[3 * slotCount];
        slotCount++;
        GFxValue_assign((long long*)p, (long long*)this->bottomBar);
    }
    FxValue_AssignAndInvokeCall(this->uiMovie, str_UpdatePlayerInfo, (Provider*)&rec, nullptr);
}

// sub_1409452b0  name: InventoryMenu::RefreshItemList  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1409452b0: populates, sorts, filters, and invalidates the magic menu item list
// locals: src: GUESS (confidence: medium) (named from their use)
void InventoryMenu::RefreshItemList() {
    SKD_FN(1409452b0);
    if (this->pendingUpdateObjects.size != 0) {
        this->FlushPendingUpdates();
    } else {
        ItemList_ClearItems((char*)this->itemList);
        InventoryChanges* inventoryChanges = (InventoryChanges*)TESObjectREFR_GetInventoryChanges(g_pPlayer);
        ItemList* itemList = this->itemList;
        if (inventoryChanges) {
            TESObjectREFR* owner = inventoryChanges->owner;
            unsigned int handle;
            unsigned int tmpHandle;
            if (owner) {
                handle = *owner->GetHandle(&tmpHandle);
            } else {
                handle = BSUntypedPointerHandle_16_10_hNull;
            }
            RefGuard rg;
            BSPointerHandleManagerInterface_GetSmartPointer(&handle, &rg.p);
            Struct_1409452b0_v7* ownerObj = (Struct_1409452b0_v7*)rg.p;  // src: GUESS (confidence: low)
            if (ownerObj) {
                char* ownerActor = nullptr;
                if (ownerObj->formType == 0x3E) {
                    ownerActor = (char*)ownerObj;
                }
                if (ownerActor) {
                    InventoryChanges_RefreshEnchantedWeapons(ownerActor, (char**)inventoryChanges);
                }
            }
            Opaque_1409452b0_v9* inventoryItemAt = (Opaque_1409452b0_v9*)inventoryChanges->GetInventoryItemAt(0);
            unsigned int i = 1;
            while (inventoryItemAt) {
                if (InventoryEntryData_IsPlayable((char*)inventoryItemAt)) {
                    Struct_1409452b0_v13* listEntry = (Struct_1409452b0_v13*)Menu_AddListEntry((char*)itemList, inventoryItemAt, &handle);
                    ItemList_WriteSoulLevel((long long*)inventoryItemAt, (char*)&listEntry->movieObject);
                } else {
                    InventoryEntryData_dtor(inventoryItemAt);
                    operator_delete_sized(inventoryItemAt, 0x18);
                }
                inventoryItemAt = (Opaque_1409452b0_v9*)inventoryChanges->GetInventoryItemAt(i);
                ++i;
            }
        }
    }

    // sort mode selected by sortMode; cases 0-2, 3-4, 5-6 differ in the comparator
    int sortMode = this->sortMode;  // src: GUESS (medium)
    switch (sortMode) {
    case 0:
    case 1:
    case 2: {
        bool alphaSortFlag = (sortMode != 2);
        ListView* itemList = (ListView*)this->itemList;
        GFxValue_ObjectInterface_RemoveElements(itemList->gfValA, itemList->gfValB, 0, -1);
        unsigned int size = itemList->size;
        if (size > 1) {
            ItemList_SortItemsByName((long long*)&itemList->items /* retail lea rcx,[rsi+0x38]: the array, not its data */, (long long)&alphaSortFlag, 0, size - 1);
            size = itemList->size;
        }
        long long* cursor = size ? itemList->items : nullptr;
        for (;;) {
            unsigned int sz = itemList->size;
            long long* end = sz ? (itemList->items + sz) : nullptr;
            if (cursor == end)
                break;
            GFxValue_ObjectInterface_PushBack(itemList->gfValA, itemList->gfValB, (char*)(*cursor) + 0x18);
            ++cursor;
        }
        itemList->flag50 = false;
        break;
    }
    case 3:
    case 4: {
        bool weightSortFlag = (sortMode != 4);
        ListView* itemList = (ListView*)this->itemList;
        GFxValue_ObjectInterface_RemoveElements(itemList->gfValA, itemList->gfValB, 0, -1);
        unsigned int size = itemList->size;
        long long* items;
        long long* releaseEnd;
        if (size) {
            items = itemList->items;
            releaseEnd = items + size;
        } else {
            items = nullptr;
            releaseEnd = nullptr;
        }
        u64 index = 0;
        unsigned long long releaseCount = ((unsigned long long)((char*)releaseEnd - (char*)items) + 7) >> 3;
        if (items > releaseEnd)
            releaseCount = 0;
        if (releaseCount) {
            do {
                ItemList_CalcItemWeight((char*)&weightSortFlag, (char*)*items);
                ++items;
                ++index;
            } while (index != releaseCount);
            size = itemList->size;
        }
        if (size > 1) {
            ItemList_QuickSort((long long*)&itemList->items /* retail lea rcx,[rsi+0x38]: the array, not its data */, (long long)&weightSortFlag, 0, size - 1);
            size = itemList->size;
        }
        long long* cursor = size ? itemList->items : nullptr;
        for (;;) {
            unsigned int sz = itemList->size;
            long long* end = sz ? (itemList->items + sz) : nullptr;
            if (cursor == end)
                break;
            GFxValue_ObjectInterface_PushBack(itemList->gfValA, itemList->gfValB, (char*)(*cursor) + 0x18);
            ++cursor;
        }
        itemList->flag50 = false;
        break;
    }
    case 5:
    case 6: {
        bool valueSortFlag = (sortMode != 6);
        ListView* itemList = (ListView*)this->itemList;
        GFxValue_ObjectInterface_RemoveElements(itemList->gfValA, itemList->gfValB, 0, -1);
        unsigned int size = itemList->size;
        long long* items;
        long long* cleanupEnd;
        if (size) {
            items = itemList->items;
            cleanupEnd = items + size;
        } else {
            items = nullptr;
            cleanupEnd = nullptr;
        }
        u64 index = 0;
        unsigned long long cleanupCount = ((unsigned long long)((char*)cleanupEnd - (char*)items) + 7) >> 3;
        if (items > cleanupEnd)
            cleanupCount = 0;
        if (cleanupCount) {
            do {
                ItemList_CalcItemValue(&valueSortFlag, (char*)*items);
                ++items;
                ++index;
            } while (index != cleanupCount);
            size = itemList->size;
        }
        if (size > 1) {
            ItemList_SortItemsByValue((long long*)&itemList->items /* retail lea rcx,[rsi+0x38]: the array, not its data */, (long long)&valueSortFlag, 0, size - 1);
            size = itemList->size;
        }
        long long* cursor = size ? itemList->items : nullptr;
        for (;;) {
            unsigned int sz = itemList->size;
            long long* end = sz ? (itemList->items + sz) : nullptr;
            if (cursor == end)
                break;
            GFxValue_ObjectInterface_PushBack(itemList->gfValA, itemList->gfValB, (char*)(*cursor) + 0x18);
            ++cursor;
        }
        itemList->flag50 = false;
        break;
    }
    default:
        break;
    }

    DualArr da;
    ItemList* reloadedItemList = this->itemList;
    if (!reloadedItemList->updatePending) {
        unsigned int size = reloadedItemList->items.size;
        if (size) {
            long long* data = (long long*)reloadedItemList->items.data;
            long long* end = data + size;
            for (; data != end; ++data) {
                if ((unsigned int)BestInClass_AddItem((long long)&da, *data) != 1)
                    break;
            }
        }
    }
    BestInClassEquipment_MarkItems((char*)&da);
    ItemList* shownList = this->itemList;
    {
        FxRespArgs args;
        ((void (*)(void* ctx, const char* val, void* prov))FxValue_AssignAndInvokeCall)(shownList->view, "InvalidateListData", &args);
    }
}

// sub_1409458f0  name: InventoryMenu::FlushPendingUpdates  // src: GUESS (confidence: medium) (drains pendingUpdateObjects in two passes, refreshing or freeing entries, then clears the array; cal)
// sub_1409458f0: flushes and processes array elements at +0x60, updating or deleting each entry
void InventoryMenu::FlushPendingUpdates() {
    SKD_FN(1409458f0);
    __int64* pendingIt = nullptr;  // src: GUESS (medium) cursor over pendingUpdateObjects
    if (this->pendingUpdateObjects.size != 0)
        pendingIt = (__int64*)this->pendingUpdateObjects.data;

    uint32_t count;
    while (true) {
        count = this->pendingUpdateObjects.size;
        __int64* pendingEnd = count ? ((__int64*)this->pendingUpdateObjects.data + count) : nullptr;  // src: GUESS (medium) end of pendingUpdateObjects
        if (pendingIt == pendingEnd)
            break;
        __int64 val = *pendingIt;  // src: GUESS (medium) current pending object
        ItemList_RemoveItems((char*)this->itemList, &val);
        ++pendingIt;
    }

    __int64* refIt = nullptr;  // src: GUESS (medium) cursor for the second pass
    if (count != 0)
        refIt = (__int64*)this->pendingUpdateObjects.data;

    while (true) {
        uint32_t refCount = this->pendingUpdateObjects.size;  // src: GUESS (medium) pass-two size
        __int64* refEnd = refCount ? ((__int64*)this->pendingUpdateObjects.data + refCount) : nullptr;  // src: GUESS (medium) pass-two end
        if (refIt == refEnd)
            break;

        ll objRef = *refIt;  // src: GUESS (medium) object being processed
        typedef void** (*GetMgrFn)(char*);
        InventoryChanges* mgr = (InventoryChanges*)((GetMgrFn)&TESObjectREFR_GetInventoryChanges)(g_pPlayer);  // src: GUESS (medium) manager singleton
        ItemList* itemListRaw = this->itemList;  // src: GUESS (medium) item list as raw pointer
        if (mgr) {
            TempArray arr;
            TESObjectREFR* mgrName = mgr->owner;  // src: GUESS (low) manager name string
            unsigned int nameKeyTmp;  // src: GUESS (low) out-param for name hash
            unsigned int nameKey;  // src: GUESS (low) hash result
            if (mgrName)
                nameKey = *mgrName->GetHandle(&nameKeyTmp);
            else
                nameKey = BSUntypedPointerHandle_16_10_hNull;
            unsigned int key = nameKey;  // src: GUESS (low) key passed to lookup

            InventoryChanges_GetEntriesForObject((void**)mgr, objRef, &arr);

            char** base = (char**)arr.data;  // src: GUESS (medium) collected array base
            char** cur = base;  // src: GUESS (medium) cursor into collected array
            uint32_t arrCount = arr.size;  // src: GUESS (medium) collected array count
            if (!arrCount)
                cur = nullptr;

            while (true) {
                char** arrEnd = arrCount ? (base + arrCount) : nullptr;  // src: GUESS (medium) end of collected array
                if (cur == arrEnd)
                    break;
                if (InventoryEntryData_IsPlayable(*cur)) {
                    Struct_1409458f0_res* res = (Struct_1409458f0_res*)Menu_AddListEntry((char*)itemListRaw, *cur, &key);  // src: GUESS (low) lookup result
                    ItemList_WriteSoulLevel((long long*)*cur, (char*)&res->movieObject);
                } else {
                    Opaque_1409458f0_obj* obj = (Opaque_1409458f0_obj*)*cur;  // src: GUESS (medium) entry to free
                    if (obj) {
                        InventoryEntryData_dtor(obj);
                        typedef void (*FreeFn)(void*, size_t);
                        ((FreeFn)&operator_delete_sized)(obj, 0x18);
                    }
                    *cur = nullptr;
                }
                ++cur;
                arrCount = arr.size;
                base = (char**)arr.data;
            }
        }
        ++refIt;
    }

    if (this->pendingUpdateObjects.data) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->pendingUpdateObjects);
        this->pendingUpdateObjects.size = 0;
    }
}

// sub_140946460  name: InventoryMenu::~InventoryMenu  // src: COMMONLIB (vtable slot 0x0: ~InventoryMenu() override)
// InventoryMenu teardown: resets vtable, releases members, optionally frees self (size 0x88).
InventoryMenu* InventoryMenu::DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(140946460);
    Guard g = {((void*)this)};
    (*(void**)this) = vtbl_141978208;  // reset to the base-class vtable first
    UIBlurManager_DecrementBlurCount((char*)g_pUIBlurManager);
    SendHUDMessage_PopHUDMode(str_14196f478);
    ControlMap_pInstance->PopInputContext(4);
    ControlMap_pInstance->PopInputContext(3);
    ControlMap_pInstance->PopInputContext(1);
    ((void (*)(long long, char))ModelLoader_ClearUnusedModels)((long long)(*(void**)&ModelLoader_pInstance), 1);
    if (this->pendingUpdateObjects.data) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->pendingUpdateObjects);  // src: GUESS (low)
        this->pendingUpdateObjects.size = 0;
    }
    ((void (*)(void*))BSTArrayBase_dtor_e0ca0)(&this->pendingUpdateObjects.size);
    ((void (*)(void*))BSTArrayHeapAllocator_dtor)(&this->pendingUpdateObjects);
    if ((this->root.type & 0x40) != 0) {
        // releases the root GFxValue (ObjectRelease)
        GFxValue_ObjectInterface_ObjectRelease(this->root.objectInterface, (GFxValue*)&this->root, (int*)*(void**)&this->root.value);  // src: GUESS (low)
        this->root.objectInterface = 0;
    }
    ((IMenu*)this)->Destruct();
    if ((freeFlags & 1) != 0) {
        if ((freeFlags & 4) == 0) {
            ((void (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, this);
            return this;
        }
        crt_global_delete(this, 0x88);
    }
    return this;
}

// sub_140943f20  name: InventoryMenu::ItemSelect  // src: EXE (FxDelegate callback "ItemSelect" registered by sub_140943850, vtable slot of that class)
// sub_140943f20: guarded dispatch on a double field at +0x10 of a[+0x28], tail-calls sub_140945bf0.
// static
long long InventoryMenu::ItemSelect(FxDelegateArgs* self /* src: GUESS (low) */) {
    SKD_FN(140943f20);
    InventoryMenu* target = (InventoryMenu*)*(char**)&self->_handler;  // src: GUESS (medium)
    if (!target->pcControlsReady)
        return InventoryMenu_DoItemSelect(target, 0);
    if (!self->_numArgs)
        return InventoryMenu_DoItemSelect(target, 0);
    Struct_140926900* data = (Struct_140926900*)*(char**)&self->_args;  // src: GUESS (medium)
    unsigned int flags = data->valueType & 0x8f;  // src: GUESS (medium)
    if ((unsigned char)flags != 3)
        return InventoryMenu_DoItemSelect(target, 0);
    double value = data->numberValue;  // src: GUESS (medium)
    // Exact 0.0 and 1.0 select the two special callees.
    if (value == 0.0)
        return InventoryMenu_DoItemSelect(target, ((long long (*)())BGSEquipSlot_GetRightHandSlot)());
    if (value == 1.0)
        return InventoryMenu_DoItemSelect(target, ((long long (*)())BGSEquipSlot_GetLeftHandSlot)());
    return flags;
}

// sub_140943fb0  name: InventoryMenu::ItemDrop  // src: EXE (FxDelegate callback "ItemDrop" registered by sub_140943850, vtable slot of that class)
// sub_140943fb0: resolve node from a1->18, dispatch log/virtual call, release (void).
// static
void InventoryMenu::ItemDrop(FxDelegateArgs* self /* src: GUESS (medium) */) {
    SKD_FN(140943fb0);
    Struct_140943fb0_itemNode* itemNode = (Struct_140943fb0_itemNode*)*(char**)&self->_handler;  // src: GUESS (medium) (field 0x18 of self)
    if (!itemNode) return;
    InventoryEntryData* itemEntry = ItemList_GetSelectedEntry((ItemList*)itemNode->itemList);  // src: GUESS (medium) (resolved from node+0x48)
    if (!itemEntry) return;
    if (((ItemChange*)itemEntry)->IsQuestObject()) {
        SendHUDMessage_ShowHUDMessage(sDropQuestItemWarning, 0, true);
        return;
    }
    TESBoundObject* itemBase = (TESBoundObject*)*(char**)itemEntry;  // src: GUESS (low) (first field of entry)
    if ((char)itemBase->formType == 0x2d) {
        SendHUDMessage_ShowHUDMessage(sNoKeyDropWarning, 0, true);
        return;
    }
    PlayerCharacter* dispatchMgr = (*(PlayerCharacter**)&g_pPlayer);  // src: GUESS (low) (passed as first arg to virtual call)
    int actionId = (int)(long long)*(double*)((char*)self->_args + 0x10);  // src: GUESS (low) (double at self+0x28 +0x10)
    char* dispatchVtbl = *(char**)(*(PlayerCharacter**)&g_pPlayer);  // src: GUESS (low) (vtable of dispatcher)
    Opaque_140943fb0_actionCtx* actionCtx = (Opaque_140943fb0_actionCtx*)InventoryListUtils_GetTransferExtra((ContainerItemEntry*)itemEntry, actionId, 0);  // src: GUESS (low) (helper result passed to dispatch)
    char actionResult;  // src: GUESS (low) (output buffer of virtual call)
    ((void (*)(void*, char*, char*, void*, int, long long, long long))((const PlayerCharacter_vtbl*)dispatchVtbl)->DropObject)(dispatchMgr, &actionResult, (char*)itemBase, actionCtx, actionId, 0, 0);
    ProcessLists_KillInterfaceTempEffects(ProcessLists_pInstance);
    ItemList_Update_Impl(itemNode->itemList, (*(PlayerCharacter**)&g_pPlayer));
}

// sub_1409440d0  name: InventoryMenu::ShowSoulGemList  // src: EXE (FxDelegate callback "ShowSoulGemList" registered by sub_140943850, vtable slot of that class)
// sub_1409440d0: updates soul gem charge item card info in InventoryMenu / BarterMenu
// static
void InventoryMenu::ShowSoulGemList(FxDelegateArgs* self /* src: GUESS (low) */) {
    SKD_FN(1409440d0);
    Struct_1409440d0_owner* owner = (Struct_1409440d0_owner*)*(uint64_t*)((uint64_t)self + 0x18);  // src: GUESS (medium) menu data block at +0x18
    if (!owner || !owner->itemList) {
        return;
    }

    ScrapPtrArray itemList;  // src: GUESS (medium) list of inventory entries
    union {
        ScrapArray* ptr;
        float f;
    } argSlot;  // src: GUESS (medium) reused as out-pointer and float slot
    argSlot.ptr = &itemList.s;
    sub_140946260(owner->itemList, &argSlot);

    unsigned int count = itemList.s.size;
    if (count) {
        ScrapGFxArray cardArray;  // src: GUESS (medium) GFx array for card entries

        {
            IAllocatorFunctor allocFn1;  // src: GUESS (low) temporary allocator functor
            allocFn1.vtbl = vtbl_1417efb40;
            allocFn1.alloc = &cardArray.s;
            BSTArrayBase_InitialReserve(&cardArray.s.size, (void***)&allocFn1, count, 0x18);
            allocFn1.vtbl = vtbl_1417e1408;
        }

        for (unsigned int itemIndex = 0; itemIndex < itemList.s.size; ++itemIndex) {  // src: GUESS (high) loop index
            unsigned int slot;  // src: GUESS (medium) index returned by the allocator
            {
                IAllocatorFunctor allocFn2;  // src: GUESS (low) temporary allocator functor
                allocFn2.vtbl = vtbl_1417efb40;
                allocFn2.alloc = &cardArray.s;
                slot = BSTArrayBase_AddUninitialized(&cardArray.s.size, &allocFn2, cardArray.s.cap, 0x18);
                allocFn2.vtbl = vtbl_1417e1408;
            }
            if (slot != 0xFFFFFFFF) {
                GFxVal* elem = (GFxVal*)cardArray.s.data + slot;  // src: GUESS (medium) new card entry
                elem->unk0 = 0;
                elem->type = 0;
            }

            void* view = owner->movie;  // src: GUESS (medium) GFx view object
            (*(void(__fastcall**)(void*, GFxVal*, uint64_t, uint64_t, unsigned int))(*(uint64_t*)view + 0x68))(
                view, (GFxVal*)cardArray.s.data + itemIndex, 0, 0, 0);

            void*** items = (void***)itemList.s.data;
            char* nameStr = ItemChange_GetDisplayFullName(items[itemIndex]);  // src: GUESS (medium) item display name

            GFxVal temp;  // src: GUESS (medium) scratch GFx value for SetMember
            temp.unk0 = 0;
            temp.type = 4;
            temp.val.s = nameStr;
            temp.SetMember((GFxVal*)cardArray.s.data + itemIndex, "text");
            temp.Clean();

            unsigned int itemCount = InventoryEntryData_GetCountDelta((char*)items[itemIndex]);  // src: GUESS (high) item count shown on card
            temp.unk0 = 0;
            temp.type = 3;
            temp.val.d = (double)(int)itemCount;
            temp.SetMember((GFxVal*)cardArray.s.data + itemIndex, "count");
            temp.Clean();

            argSlot.f = InventoryEntryData_GetSoulLevel(items[itemIndex]);
            InventoryEntryData* formRef = ((InventoryEntryData * (*)(void* a1)) ItemList_GetSelectedEntry)(owner->itemList);  // src: GUESS (low) form reference
            TESBoundObject* formId = (TESBoundObject*)(formRef ? (uint64_t)formRef->object : 0);  // src: GUESS (low) form id of the gem
            BGSEntryPoint_HandleEntryPoint(0x31, (*(Obj**)&g_pPlayer), (uint64_t)formId, &argSlot);

            InventoryEntryData* chargeSrc = ((InventoryEntryData * (*)(void* a1)) ItemList_GetSelectedEntry)(owner->itemList);  // src: GUESS (low) charge source object
            float maxCharge = ItemChange_GetItemBaseCharge((void**)chargeSrc);  // src: GUESS (medium) maximum soul gem charge
            float chargeAdded = argSlot.f * (kFloat_100 / maxCharge);  // src: GUESS (medium) charge added by this item
            argSlot.f = chargeAdded;

            temp.unk0 = 0;
            temp.type = 3;
            temp.val.d = chargeAdded;
            temp.SetMember((GFxVal*)cardArray.s.data + itemIndex, "chargeAdded");
            temp.Clean();
        }

        ItemCardUpdater_FillCardList(owner->itemCard, &cardArray.s, sChooseSoulGem);

        InventoryEntryData* chargeData = ((InventoryEntryData * (*)(void* a1)) ItemList_GetSelectedEntry)(owner->itemList);  // src: GUESS (low) gem charge data [retyped chargeData -> InventoryEntryData: GUESS (confidence: low), read off the code]
        float curCharge = ItemCardUpdater_GetItemCharge(chargeData, 0);  // src: GUESS (medium) current gem charge

        GFxVal temp;  // src: GUESS (medium) scratch GFx value for SetMember
        temp.unk0 = 0;
        temp.type = 3;
        temp.val.d = curCharge;
        temp.SetMember((GFxVal*)owner->itemCard, "currentCharge");
        temp.Clean();

        Provider_1409440d0 respArgs;  // src: GUESS (medium) argument block for UpdateItemCardInfo
        respArgs.vtbl = vtbl_14196f5d8;
        EHVectorConstructorIterator(respArgs.vals, 0x18, 2, (void(__cdecl*)(void*))GFxValue_ctor_75550, (void(__cdecl*)(void*))GFxValue_Release);
        respArgs.count = 2;
        GFxValue_assign((long long*)(respArgs.vals + 0x18), (long long*)owner->itemCard);
        ((void (*)(void* ctx, void* val, Provider_1409440d0* prov, void* unused))FxValue_AssignAndInvokeCall)(owner->movie, "UpdateItemCardInfo", &respArgs, 0);
        CRT_EHVectorDestructorIterator(respArgs.vals, 0x18, 2, (void (*)(void*))GFxValue_Release);
        respArgs.vtbl = vtbl_14196f398;
    } else {
        SendHUDMessage_ShowHUDMessage(sNoChargeItems, 0, true);
    }
}

// sub_140944590  name: InventoryMenu::ItemCardListCallback  // src: EXE (FxDelegate callback "ItemCardListCallback" registered by sub_140943850, vtable slot of that class)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140944590: recharges an enchanted item using a selected soul gem from the inventory menu
// static
void InventoryMenu::ItemCardListCallback(FxDelegateArgs* self) {
    SKD_FN(140944590);
    Struct_140944590_v3* menu = (Struct_140944590_v3*)(*(char**)&self->_handler);
    if (!menu)
        return;
    ItemList* unk48 = (ItemList*)menu->itemList;
    if (!unk48)
        return;
    if (!((InventoryEntryData * (*)(void* a1)) ItemList_GetSelectedEntry)(unk48))
        return;

    ScrapArray_140944590 arr;
    Opaque_140944590_v36* removeHandle = (Opaque_140944590_v36*)&arr;
    sub_140946260(menu->itemList, &removeHandle);

    Struct_140926900* firstArg = (Struct_140926900*)(*(char**)&self->_args);
    if ((firstArg->valueType & 0x8F) == 3) {
        double unk10 = firstArg->numberValue;
        if (unk10 < (double)(unsigned int)arr.size) {
            InventoryEntryData* soulGem = (InventoryEntryData*)arr.data[(uint32_t)unk10];  // src: GUESS (confidence: low) (read off the code: v7 -> InventoryEntryData)
            InventoryEntryData* innerPointer = ((InventoryEntryData * (*)(void* a1)) ItemList_GetSelectedEntry)(menu->itemList);
            float soulLevel = ((int (*)(InventoryEntryData* a1))InventoryEntryData_GetSoulLevel)(soulGem);
            ((void (*)(int id_, Obj_140944590* obj, ...))BGSEntryPoint_HandleEntryPoint)(0x31, (Obj_140944590*)(*(PlayerCharacter**)&g_pPlayer), (void*)innerPointer->object, &soulLevel);
            if (soulLevel > 0.0f) {
                PlayerCharacter* player = (*(PlayerCharacter**)&g_pPlayer);
                Struct_140944590_player_vtbl* player_vtbl = (Struct_140944590_player_vtbl*)*(void***)player;
                float xp = GamePlayFormulas_GetRechargeSkillUsage(soulLevel);
                (*(void (**)(char*, int, float, void*, int))player_vtbl->unk7B8)((char*)player, 0x17, xp, nullptr, 0);

                float enchantmentChargeF = ((float (*)(InventoryEntryData* a1))ItemChange_GetItemBaseCharge)(innerPointer);
                float enchantedItemChargePercent = ItemCardUpdater_GetItemCharge(innerPointer, 0);
                float prod = enchantedItemChargePercent * enchantmentChargeF * kFloat_0p01_copy3;
                float zero = 0.0f;
                float max_prod = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(prod), _mm_set_ss(zero)));
                float newCharge = max_prod + soulLevel;
                if (newCharge <= enchantmentChargeF) {
                    enchantmentChargeF = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(newCharge), _mm_set_ss(zero)));
                }

                Struct_140228200* extraLists = (Struct_140228200*)innerPointer->extraLists;
                BaseExtraList* baseExtraList = (BaseExtraList*)(extraLists ? extraLists->extraList : nullptr);
                Opaque_140944590_v17* playerChanges = (Opaque_140944590_v17*)TESObjectREFR_GetInventoryChanges((char*)(*(PlayerCharacter**)&g_pPlayer));
                ItemChange_SetItemCurrentCharge(innerPointer, enchantmentChargeF, playerChanges, baseExtraList);

                Struct_140228200* reloadedExtraLists = (Struct_140228200*)innerPointer->extraLists;
                if (reloadedExtraLists) {
                    BaseExtraList_tu* unk00 = (BaseExtraList_tu*)reloadedExtraLists->extraList;
                    if (unk00) {
                        if (ExtraDataList_IsWorn(unk00, 1, 0)) {
                            TESObjectWEAP* object = (TESObjectWEAP*)(innerPointer->object);
                            PlayerCharacter* playerCharacter = (*(PlayerCharacter**)&g_pPlayer);
                            unsigned char isWorn = ExtraDataList_IsWorn(unk00, 0, 1);
                            playerCharacter->RefreshEquippedActorValueCharge(object, (BaseExtraList*)unk00, isWorn);
                        }
                    }
                }

                Struct_140944590_v25* gemObject = (Struct_140944590_v25*)soulGem->object;
                if (Papyrus_ObjectReference_Say_guard > boot_tls2a08) {
                    crt_Init_thread_header(&Papyrus_ObjectReference_Say_guard);
                    if (Papyrus_ObjectReference_Say_guard == -1) {
                        BGSDefaultObjectManager_ctor(g_BGSDefaultObjectManager);
                        crt_atexit(DestroyDefaultObjectManagerAtExit);
                        crt_Init_thread_footer(&Papyrus_ObjectReference_Say_guard);
                    }
                }

                Opaque_140944590_v26* reusableKeyword = (Opaque_140944590_v26*)(g_InventoryMenu_ItemCardListCallback_flag ? g_InventoryMenu_ItemCardListCallback_ptr : nullptr);
                char* sub_obj = (char*)&gemObject->keywordForm;
                bool has_kw = (*(bool (**)(char*, void*))(*(char**)sub_obj + 0x20))(sub_obj, reusableKeyword);
                InventoryEntryData* inventoryEntryData = (InventoryEntryData*)soulGem->extraLists;
                if (!has_kw) {
                    PlayerCharacter* p = (*(PlayerCharacter**)&g_pPlayer);
                    void* targetObject = inventoryEntryData ? (void*)inventoryEntryData->object : nullptr;
                    p->RemoveItem((unsigned int*)&removeHandle, (TESForm*)gemObject, 1, 0, (long long)targetObject, (long long)nullptr, (long long)nullptr, (long long)nullptr);
                } else {
                    ExtraDataList* extraDataList = (ExtraDataList*)(inventoryEntryData ? (char*)inventoryEntryData->object : nullptr);
                    extraDataList->SetSoul(0);
                }

                Source* threadSafeSingleton = (Source*)SoulGemsUsed_QEventSource();
                BSTEventSource_Event_SendEvent_468f0(threadSafeSingleton, &removeHandle);
                UIUtils_PlayMenuSound_920a0("UIEnchantRecharge");
                ((void (*)(char* a1, char* a2))ItemList_Update_Impl)((char*)menu->itemList, (char*)(*(PlayerCharacter**)&g_pPlayer));
            }
        }
    }
}

// sub_140944910  name: InventoryMenu::QuantitySliderOpen  // src: EXE (FxDelegate callback "QuantitySliderOpen" registered by sub_140943850, vtable slot of that class)
// sub_140944910: dispatch on flag at [a1+0x28]+0x10 and [a1+0x18]+0x80, issuing event calls on the global singleton.
// static
long long InventoryMenu::QuantitySliderOpen(FxDelegateArgs* self /* src: GUESS (medium) */) {
    SKD_FN(140944910);
    char* owner = (char*)self->_handler;  // src: GUESS (low) (flag at +0x80 checked)
    Struct_140944910_state* state = (Struct_140944910_state*)*(char**)&self->_args;  // src: GUESS (low) (flag at +0x10 checked)
    long long callResult;  // src: GUESS (high) (holds the last input-context call result)
    if (*(char*)&state->isOpen) {
        // Active branch: pop context 4, then pop context 3; push 9 if the gamepad check fails.
        ControlMap_pInstance->PopInputContext(4);
        callResult = ControlMap_PopInputContext(ControlMap_pInstance, 3);  // src: GUESS (low)
        if (owner[0x80]) {
            callResult = BSInputManager_QUsingGamepad(g_Main_ctor_ptr);  // src: GUESS (low)
            if (!(char)callResult)
                return ControlMap_PushInputContext(ControlMap_pInstance, 9);
        }
    } else {
        // Inactive branch: pop 9 when gamepad is not active, then push 3 and 4.
        if (owner[0x80] && !BSInputManager_QUsingGamepad(g_Main_ctor_ptr))
            ControlMap_pInstance->PopInputContext(9);
        ControlMap_pInstance->PushInputContext(3);
        return ControlMap_PushInputContext(ControlMap_pInstance, 4);
    }
    return callResult;  // src: GUESS (low)
}

// sub_140945050  name: InventoryMenu::SetCategoriesList  // src: LE_MAP (?SetCategoriesList@InventoryMenu@@IAEXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.9, 5.4 above the next one)
// sub_140945050: populates an FxResponseArgsList and invokes "SetCategoriesList"
void InventoryMenu::SetCategoriesList() {
    SKD_FN(140945050);
    FxResponseArgsList list;
    list.Add(GFxVal_140945050((const char*)sFavorites));
    list.Add(GFxVal_140945050(1.0));
    list.Add(GFxVal_140945050(false));
    ItemList_AddCategories((char*)&list, nullptr, false);
    ((long long (*)(void* ctx, int* val, Provider* prov))FxValue_AssignAndInvokeCall)(this->uiMovie, (int*)"SetCategoriesList", (Provider*)&list);
}

// sub_140945ae0  name: InventoryMenu::ToggleFavorite  // src: LE_MAP (?ToggleFavorite@InventoryMenu@@IAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 15.5, gap 5.1)
// UI favorite / menu-cancel handler: resolves a record from listItem+0x48 and dispatches favorite or cancel UI action.
InventoryEntryData* InventoryMenu::ToggleFavorite() {
    SKD_FN(140945ae0);
    InventoryMenu* listItem /* src: GUESS (low) */ = this;
    InventoryEntryData* rawEntry = ItemList_GetSelectedEntry((ItemList*)listItem->itemList);  // src: GUESS (medium)
    InventoryEntryData* entry = rawEntry;  // src: GUESS (medium)
    if (rawEntry) {
        if (InventoryListUtils_CanFavorite(entry->object)) {
            InventoryChanges* favoriteOwner = (InventoryChanges*)((unsigned long long (*)(char* a))TESObjectREFR_GetInventoryChanges)((char*)((*(PlayerCharacter**)&g_pPlayer)));  // src: GUESS (low)
            Opaque_140228c60_found* favoriteExtra = (Opaque_140228c60_found*)entry->GetFavoriteExtraList();  // src: GUESS (medium)
            if (entry->GetFavoriteExtraList()) {
                favoriteOwner->RemoveFavorite((void**)entry, (char*)favoriteExtra);
            } else {
                // Not a favorite yet: add it, using the first extra data of the entry's list if any.
                BaseExtraList* extraListHead = (BaseExtraList*)*(void**)&entry->extraLists;  // src: GUESS (low)
                void* firstExtra;  // src: GUESS (low)
                if (extraListHead)
                    firstExtra = *(void**)extraListHead;
                else
                    firstExtra = nullptr;
                InventoryChanges_SetFavorite(favoriteOwner, entry, firstExtra);
            }
            if (*(unsigned char*)(*(char**)entry + 0x1a) == 0x29)
                AIProcess_Set3DUpdateFlag((*(PlayerCharacter**)&g_pPlayer)->currentProcess, (char*)1);
            ((void (*)(const void* arg))UIUtils_PlayMenuSound_920a0)("UIFavorite");
            ItemList_Update_Impl(listItem->itemList, (*(PlayerCharacter**)&g_pPlayer));
        } else {
            SendHUDMessage_ShowHUDMessage("UIMenuCancel", sCantHotkeyItem, true);
        }
        TutorialMenu_OpenTutorialMenu(0x103);
        return nullptr;
    }
    return rawEntry;  // src: GUESS (low)
}

// sub_140945e20  name: InventoryMenu::RestoreSavedIndices  // src: LE_MAP (?RestoreSavedIndices@InventoryMenu@@IAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.9, gap 4.8)
// sub_140945e20: builds FxResponseArgsList and invokes "RestoreIndices"
void InventoryMenu::RestoreSavedIndices() {
    SKD_FN(140945e20);
    Provider_140945e20 args;
    args.Add_140945e20(GFxValue_140945e20());
    args.Add_140945e20(GFxValue_140945e20((double)g_InventoryMenu_int));
    for (unsigned int i = 0; i < g_InventoryMenu_SaveIndices_BSTArrayBase; ++i) {
        int* base = (int*)&g_InventoryMenu_data_2;
        if (g_InventoryMenu_data >= 0) {
            base = g_InventoryMenu_data_2;
        }
        args.Add_140945e20(GFxValue_140945e20((double)base[i]));
    }
    ((long long (*)(void* ctx, int* val, Provider_140945e20* prov))FxValue_AssignAndInvokeCall)(this->uiMovie, (int*)"RestoreIndices", &args);
}

// sub_140946710  name: InventoryMenu::Create  // src: GUESS (confidence: medium) (allocates 0x88-byte object, sets vtable, calls LoadMovie, pushes input contexts and HUD mode)
// sub_140946710: Allocates and initialises an InventoryMenu object (0x88 bytes), sets up Menu_mc, returns it or null.
// static
InventoryMenu* InventoryMenu::Create() {
    SKD_FN(140946710);
    TagScope tag(0x46);  // src: GUESS (medium) RAII TLS allocation tag scope

    InventoryMenu* result = 0;  // src: GUESS (high) returned menu or null
    InventoryMenu* menu = (InventoryMenu*)((void* (*)(void*, unsigned, int))GMemory_pGlobalHeap->vtbl->Alloc_A)(GMemory_pGlobalHeap, 0x88u, 0);  // src: GUESS (medium) InventoryMenu instance
    if (menu) {
        IMenu_ctor((IMenu*)menu);
        *(void**)menu = InventoryMenu_vftable;
        menu->root.objectInterface = 0;
        menu->root.type = 0;
        menu->itemList = 0;
        menu->itemCard = 0;
        menu->bottomBar = 0;
        ((char* (*)(void* a))BSTArrayHeapAllocator_ctor)(&menu->pendingUpdateObjects);
        ((char* (*)(void* a))BSTArrayBase_ctor)(&menu->pendingUpdateObjects.size);
        menu->unk78 = 0;
        menu->sortMode = 0;
        *(unsigned short*)&menu->pcControlsReady = 0;
        menu->menuFlags = 0xa481;
        // loads the menu SWF into the movie slot at +0x10
        BSScaleformManager_pInstance->LoadMovie((IMenu*)menu, &menu->uiMovie, str_InventoryMenu, 2, 0.0f);
        menu->depthPriority = 0;
        Val gfxVal;  // src: GUESS (medium) scratch GFxValue for GetMember
        gfxVal.a = 0;
        gfxVal.type = 0;
        {
            char* movie = (char*)menu->uiMovie;  // src: GUESS (medium) Menu_mc movie
            ((GFxMovieView*)movie)->vtbl->GetVariable((GFxMovieView*)movie, &menu->root, str_MenuMc);
        }
        bool found = ((bool (*)(void* ctx, void* obj, const void* x, void* var, bool flag))GFxValue_ObjectInterface_GetMember)(menu->root.objectInterface, (VObj*)menu->root.value, str_bPCControlsReady,  // src: GUESS (low)
                                                                                                                               &gfxVal, (menu->root.type & 0x8f) == 8);  // src: GUESS (low) member lookup success
        if (found)
            menu->pcControlsReady = 1;
        ControlMap_pInstance->PushInputContext(1);
        ControlMap_pInstance->PushInputContext(3);
        ControlMap_pInstance->PushInputContext(4);
        g_pUIBlurManager->IncrementBlurCount();
        ((void (*)(const void* a))SendHUDMessage_PushHUDMode)(str_InventoryMode);
        ((void (*)())HUDMenu_PrepHudForHide)();
        if ((gfxVal.type >> 6) & 1)
            ((void (*)(void* unused, void* t, void* p))GFxValue_ObjectInterface_ObjectRelease)(gfxVal.a, &gfxVal, gfxVal.b);
        result = menu;
    }
    return result;
}

// sub_140943d00  name: InventoryMenu::UpdateItem3D  // src: EXE (FxDelegate callback "UpdateItem3D" registered by sub_140943850, vtable slot of that class)
// sub_140943d00: null-checked dispatch on a1->+0x18 via flag at a1->+0x28->+0x10
void InventoryMenu::UpdateItem3D() {
    SKD_FN(140943d00);
    FxDelegateArgs* self /* src: GUESS (medium) */ = (FxDelegateArgs*)this;
    Struct_140943d00_menu* menu = (Struct_140943d00_menu*)*(char**)&self->_handler;  // src: GUESS (low)
    if (menu) {
        EmptyFunction_6f6a0();
        Struct_140943d00_flags* flags = (Struct_140943d00_flags*)*(char**)&self->_args;  // src: GUESS (low)
        if (*(char*)&flags->shouldShow) {
            // Flag set: load the item if one resolves (sub_14093ddd0 = Inventory3DManager::LoadInventoryItem)
            InventoryEntryData* item = ((InventoryEntryData * (*)(ItemList * key /* src: GUESS (low) */)) ItemList_GetSelectedEntry)((ItemList*)menu->itemList);  // src: GUESS (low)
            if (item)
                Inventory3DManager_LoadInventoryItem_3ddd0(g_pInventory3DManager, item);
        } else {
            // Flag clear: unload (sub_14093e1c0 = Inventory3DManager::UnloadInventoryItem)
            g_pInventory3DManager->UnloadInventoryItem();
        }
    }
}

// sub_140943d80  name: InventoryMenu::RequestItemCardInfo  // src: EXE (FxDelegate callback "RequestItemCardInfo" registered by sub_140943850, vtable slot of that class)
// sub_140943d80: builds a 2-element FxResponseArgs<1> vector on the stack, looks up a child via sub_140905370, and dispatches to sub_14117a8a0.
void InventoryMenu::RequestItemCardInfo() {
    SKD_FN(140943d80);
    FxDelegateArgs* self /* src: GUESS (medium) */ = (FxDelegateArgs*)this;
    Struct_140943d80_holder* holder = (Struct_140943d80_holder*)*(long long*)&self->_handler;  // src: GUESS (low)
    if (holder) {
        Frame f;  // src: GUESS (medium) (stack FxResponseArgs vector frame)
        f.vt = (void**)FxResponseArgs_1_vftable;
        ArrGuard_140943d80 g(&f);  // src: GUESS (medium) (RAII cleanup of arr on scope exit)
        f.v7 = 1;
        InventoryEntryData* child = ItemList_GetSelectedEntry((ItemList*)holder->itemList);  // src: GUESS (medium)
        if (child) {
            ItemCard_SetItem(holder->itemCard, child, 0);
            if (f.v7 <= 1) {
                unsigned int i = f.v7;  // src: GUESS (medium) (current arg index before increment)
                Opaque_140943d80_slot* slot = (Opaque_140943d80_slot*)&f.arr[3 * i];  // src: GUESS (low)
                f.v7 = i + 1;
                ((long long* (*)(void* a, void* b))GFxValue_assign)(slot, holder->itemCard);
            }
            FxDelegateArgs_Respond(self, &f);
        }
    }
}

// sub_140943ed0  name: InventoryMenu::CloseTweenMenu  // src: EXE (FxDelegate callback "CloseTweenMenu" registered by sub_140943850, vtable slot of that class)
// sub_140943ed0: caches this+0x18 object, calls two engine routines, then sets byte +0x81 of that object to 1.
void InventoryMenu::CloseTweenMenu() {
    SKD_FN(140943ed0);
    FxDelegateArgs* self /* src: GUESS (medium) */ = (FxDelegateArgs*)this;
    Struct_140943ed0_menuObj* menuObj = (Struct_140943ed0_menuObj*)*(char**)&self->_handler;  // src: GUESS (low) cached object at +0x18
    sub_1408f99e0(PlayerCamera_pInstance);
    g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->tweenMenu, 3, 0);  // UIMessageQueue::AddMessage
    menuObj->isClosing = 1;
}
