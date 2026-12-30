// ContainerMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ContainerMenu.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with ContainerMenu.cpp.
#include "types/GFxMovieView.h"
#include "types/AlchemyItem.h"
#include "types/TESObjectREFR.h"
#include "types/BSUIMessageData.h"
#include "types/GRefCountImplCore.h"
#include "types/UserEvents.h"
#include "types/MenuItemEntry.h"
#include "types/ItemList.h"
#include "types/UIMessage.h"
#include "types/Inventory3DManager.h"
#include "types/MemoryManager.h"
#include "types/UIMessageQueue.h"
#include "types/NiRefObject.h"
#include "types/ItemCard.h"
#include "types/IMenu.h"
#include "types/PlayerCharacter.h"
#include "types/ContainerMenu.h"
#include "types/TESForm.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/BGSBipedObjectForm.h"
#include "types/_enums.h"
#include "types/Actor.h"
#include "skd_ints.h"
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names
#include "types/HUDData.h"
#include "types/UIBlurManager.h"
#include <stddef.h>
#include <new>
#include "types/ContainerItemEntry.h"
#include "types/ContainerMenuItemEntry.h"
#include "types/Struct_14117a8a0.h"
#include "types/Struct_140911310.h"
#include "types/GFxValue.h"
#include "types/InventoryEntryData.h"
#include "types/Struct_1406dd100.h"
#include "types/Struct_140901360.h"
#include "types/Struct_1409112b0.h"
#include "types/FxDelegateArgs.h"
#include <string.h>
#include "types/ControlMap.h"
#include "types/AIProcess.h"
#include "types/ExtraDataListNode.h"
#include "types/TESBoundObject.h"
#include "types/TESObjectREFR.h"
#include "types/GMemoryHeap.h"
#include "types/TESContainer.h"
#include "types/InventoryChanges.h"

namespace {
// Struct_14090ff70_v30_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14090ff70_v30_2 {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14090ff70_v30_2) == 0x28, "Struct_14090ff70_v30_2 layout");
}

namespace {
// Struct_14090ff70_v38p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14090ff70_v38p {
    unsigned char _pad_0[0x10];
    unsigned char itemCount[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14090ff70_v38p) == 0x18, "Struct_14090ff70_v38p layout");
}

namespace {
// Struct_14090ff70_v30: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14090ff70_v30 {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (medium)
};
static_assert(sizeof(Struct_14090ff70_v30) == 0x1B, "Struct_14090ff70_v30 layout");
}

namespace {
// Struct_14090ff70_v20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14090ff70_v20 {
    unsigned char _pad_0[0x18];
    unsigned long long userEvent;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14090ff70_v20) == 0x20, "Struct_14090ff70_v20 layout");
}

namespace {
// Struct_14090ff70_v4: the part of an object this function uses; src: SHAPE (a view, used as BSUIMessageData by the code it comes from or goes to, field names from there)
struct Struct_14090ff70_v4 {
    unsigned char _pad_0[0x10];
    unsigned long long str;  // 10
};
static_assert(sizeof(Struct_14090ff70_v4) == 0x18, "Struct_14090ff70_v4 layout");
}

// Opaque_14090ff70_o: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14090ff70_o;

// Opaque_14090ff70_v35: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14090ff70_v35;

// Opaque_14090ff70_v45: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14090ff70_v45;

namespace {
// Struct_14090ff70_v11: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14090ff70_v11 {
    void* items;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    int itemCount;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14090ff70_v11) == 0x18, "Struct_14090ff70_v11 layout");
}

namespace {
// Struct_14090ff70_v8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14090ff70_v8 {
    unsigned char _pad_0[0x10];
    unsigned int refHandle;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    void* form;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_14090ff70_v8) == 0x20, "Struct_14090ff70_v8 layout");
}

namespace {
// Struct_14090ff70_v41: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14090ff70_v41 {
    void* mview;                        // 00  src: GUESS (low)
    unsigned char listRoot[0x18];          // 08  src: GUESS (medium)
    unsigned long long entryList;           // 20  src: GUESS (medium)
    unsigned int unk28;                 // 28
    unsigned char _pad_2C[0xC];
    unsigned char items[0x18];          // 38  src: GUESS (medium)
    unsigned char unk50;                // 50
    unsigned char _pad_51[0x7];
};
static_assert(sizeof(Struct_14090ff70_v41) == 0x58, "Struct_14090ff70_v41 layout");
}
extern "C" char DAT_141971a90[];
extern "C" char DAT_14196f478[];
extern "C" char* DAT_143230018;
extern "C" char* DAT_143230778;
extern "C" int DAT_1432560b8;
extern "C" unsigned DAT_143256180;
extern "C" unsigned DAT_14219e55c;
extern "C" void UIBlurManager_DecrementBlurCount(char* a);  // 14098caa0
extern "C" void SendHUDMessage_PopHUDMode(char* a);  // 1409350a0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" unsigned BGSOpenCloseForm_GetOpenState(char* self);  // 1401da110
extern "C" void BGSOpenCloseForm_HandleActivate(char* self, char* p);  // 1401d9590
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
namespace {
// Drops one reference on the object held at o+0x20 when the count reaches zero.
struct RefRelease {
    char* o;
    ~RefRelease() {
        if (o) {
            char* ctrl = o + 0x20;  // src: GUESS (medium)
            unsigned remaining = (unsigned)_InterlockedExchangeAdd((volatile long*)(ctrl + 8), -1) - 1;  // src: GUESS (medium)
            if ((remaining & 0x3ff) == 0)
                ((NiRefObject*)ctrl)->DeleteThis();
        }
    }
};
}
struct VObj;
struct Provider;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" unsigned int TESObjectREFR_GetRaceShieldBipedObject(char* a);  // 1402e5ba0
extern "C" void* GFxValue_ctor_75550(char* self);  // 140575550
extern "C" unsigned GFxValue_Release(char* self);  // 140575960
extern "C" long long MagicCaster_ProcessQuickRelease(long long* self, long long* spell, long long* sourceRef, void* param_4, unsigned char param_5);  // 1405cab50
extern "C" void AIProcess_Update3DModel_Impl(long long self, long long* actor);  // 1406f6720
extern "C" bool AIProcess_GetUpdate3DModelFlag(long long self);  // 140724680
extern "C" void sub_1407416b0(Actor* self);
extern "C" void ItemList_ClearItems(char* self);  // 140904f70
extern "C" void ContainerMenu_SetCategoriesList(IMenu* self);  // 1409126e0
extern "C" void ContainerMenu_RefreshItemList_12a80(void* self);  // 140912a80
extern "C" bool BSTArray_BinarySearch_U64(void* table, void* key);  // 140914640
extern "C" bool Inventory3DManager_ToggleItemZoom(char* self);  // 14093e2a0
extern "C" unsigned char ItemMenu_InvokeSelectCategory(void* a1, double category);  // 140942370
extern "C" double GetItemCategoryIndex(void* filterName);  // 140942450
extern "C" void* ItemCard_ctor(char* outRec, void** srcRef);  // 140947110
extern "C" void* PlayerInfoUpdater_ctor(MenuItemEntry* self, void** a2);  // 140966cc0
extern "C" void Menu_SendUserEvent(void* a1, unsigned char flag);  // 14098e7b0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" bool BSTArrayBase_InsertUninitialized(unsigned* count, void** alloc, char* data, unsigned cap, unsigned index, int elem);  // 140ce0ab0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" long RefCountImpl_AddRef(char* self);  // 140cf31e0
extern "C" bool GFxValue_ObjectInterface_GetMember(void** ctx, VObj* obj, void* x, char* var, bool flag);  // 140cf5a40
extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void** self, char* slot2, long long extra, const char* name, char* recs, unsigned count, char resolve);  // 140cf6160
extern "C" void GFxValue_ObjectInterface_ObjectAddRef(void* /*unused*/, char* tag, int* obj);  // 140cf6830
extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);  // 140cf8350
extern "C" void FxValue_AssignAndInvokeCall(void* ctx, void* val, Provider* prov, void* unused);  // 14117a9d0
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" char vtbl_1417e16e8[];
extern "C" float DAT_1417ed6a8;
extern "C" double DAT_141839e98;
extern "C" char vtbl_14196f560[];
extern "C" char vtbl_14196f5d8[];
extern "C" double DAT_141971bd8;
extern "C" double DAT_141971be0;
extern "C" double DAT_141971bf0;
extern "C" float DAT_141b5be28;
extern "C" double DAT_141b5be38;
extern "C" float DAT_141b5be6c;
extern "C" float DAT_141b5be80;
extern "C" float DAT_141b5be90;
extern "C" float DAT_141b5beb4;
extern "C" float DAT_141b5bf14;
extern "C" float DAT_1420ba9b0;
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" uint64_t* DAT_1432048d0;
extern "C" uint32_t DAT_143230774;
extern "C" Inventory3DManager* DAT_1432309f8;  // class: Inventory3DManager (te: singleton (methods retail calls on it))
extern "C" uint64_t DAT_143256118;
extern "C" uint64_t DAT_143256168;
extern "C" uint64_t DAT_143256170;
extern "C" uint64_t DAT_143256178;
extern "C" uint64_t DAT_143256190;
extern "C" uint64_t DAT_143256198;
extern "C" uint64_t DAT_1432561a0;
extern "C" uint64_t DAT_1432561a8;
extern "C" uint64_t DAT_1432561b0;
extern "C" uint64_t DAT_1432561b8;
extern "C" uint64_t DAT_1432561c0;
extern "C" uint8_t DAT_14325628c;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {

struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        unsigned* p = &core1_tlsAllocTag;
        slot = p;
        old = *p;
        *p = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};

struct GFxVal {
    void* obj;
    uint32_t type;
    uint32_t pad;
    uint64_t val;

    __forceinline void Clear() {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(obj, (char*)this, (int*)val);
            obj = 0;
        }
    }
    __forceinline void ReleaseDtor() {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(obj, (char*)this, (int*)val);
        }
    }
};

struct FxArgs0 {
    void* vtbl;
    GFxVal vals[1];
    uint32_t count;
    uint32_t pad;
};

struct FxArgs1 {
    void* vtbl;
    GFxVal vals[2];
    uint32_t count;
    uint32_t pad;
};

}
extern "C" unsigned* TESObjectREFR_GetHandle_f60c0(char* src, unsigned* out);  // 1402f60c0
extern "C" unsigned char TESObjectREFR_IsAnOwner(long long self, long long* candidate, char checkOwnership, unsigned char defaultResult);  // 140300cf0
extern "C" bool UI_QPauseMenuDisabled(char* a);  // 1411696e0
extern "C" unsigned char UIMessageQueue_HasMessage(char* a, char* b, int c);  // 14116e0d0
extern "C" char* DAT_14219e5c0;
extern "C" unsigned DAT_14369a278;
namespace {
struct TlsFlagGuard {
    unsigned* slot;
    unsigned old;
    TlsFlagGuard(unsigned* s) : slot(s), old(*s) { *s = 0x46; }
    ~TlsFlagGuard() { *slot = old; }
};
}
struct IMenu;
namespace {
struct BSScaleformManager;
struct VObj_14090fc30;
}
extern "C" void SendHUDMessage_PushHUDMode(const void* a);  // 140935090
extern "C" HUDData* HUDMenu_PrepHudForHide();  // 140935550
extern "C" IMenu* IMenu_ctor(IMenu* self);  // 14116ed40
extern "C" bool BSScaleformManager_LoadMovie(BSScaleformManager* self, IMenu* owner, void* out, const char* name, int mode, float defaultAlpha);  // 14116fda0
extern "C" void dtor_14116edf0(void*);
extern "C" void dtor_14072b4d0(void*);
extern "C" void dtor_1409114a0(void*);
extern "C" void dtor_140ce0cd0(void*);
extern "C" void dtor_140ce0990(void*);
extern "C" void dtor_1409114c0(void*);
extern "C" void dtor_1409114f0(void*);
extern "C" void* vtbl_141971a90[];
extern "C" BSScaleformManager* DAT_14369b060;
namespace {

struct GFxVal_14090fc30 {
    void** pObj;
    uint32_t type;
    uint32_t pad;
    VObj_14090fc30* val;

    __forceinline GFxVal_14090fc30() : pObj(nullptr), type(0) {}
    __forceinline ~GFxVal_14090fc30() {
        if ((type >> 6) & 1) {
            ((void (*)(void* unused, void* t, void* p))GFxValue_ObjectInterface_ObjectRelease)(pObj, this, val);
        }
    }
};

struct IMenuBase {
    void** vftable;
    char pad08[0x08];
    void* movieView;
    uint8_t depthPriority;
    char pad19[3];
    uint32_t menuFlags;
    uint32_t inputContext;
    char pad24[0x0C];

    __forceinline IMenuBase() { IMenu_ctor((IMenu*)this); }
    __forceinline ~IMenuBase() { dtor_14116edf0(this); }
};

struct MenuMid : IMenuBase {
    __forceinline MenuMid() { vftable = vtbl_141971a90; }
};

struct MemberGFx {
    void** pObj;
    uint32_t type;
    uint32_t pad;
    VObj_14090fc30* val;

    __forceinline MemberGFx() : pObj(nullptr), type(0) {}
    __forceinline ~MemberGFx() { dtor_14072b4d0(this); }
};

struct MemberArr48 {
    void* data;
    void* alloc;
    uint64_t size;

    __forceinline MemberArr48() : data(nullptr), alloc(nullptr), size(0) {}
    __forceinline ~MemberArr48() { dtor_1409114a0(this); }
};

struct SubCB0 {
    char pad[0x10];
    __forceinline SubCB0() { ((char* (*)(void* a))BSTArrayHeapAllocator_ctor)(this); }
    __forceinline ~SubCB0() { dtor_140ce0cd0(this); }
};

struct Sub970 {
    char pad[0x08];
    __forceinline Sub970() { ((char* (*)(void* a))BSTArrayBase_ctor)(this); }
    __forceinline ~Sub970() { dtor_140ce0990(this); }
};

struct Pair60 {
    SubCB0 a;
    Sub970 b;
    __forceinline Pair60() {}
    __forceinline ~Pair60() { dtor_1409114c0(this); }
};

struct Pair78 {
    SubCB0 a;
    Sub970 b;
    __forceinline Pair78() {}
    __forceinline ~Pair78() { dtor_1409114f0(this); }
};

struct ContainerMenuObj : MenuMid {
    MemberGFx root;
    MemberArr48 arr48;
    Pair60 p60;
    Pair78 p78;
    uint64_t f90;
    uint64_t f98;
    uint64_t fA0;
    uint8_t fA8;
    uint8_t padA9[7];
    uint64_t fB0;
    uint16_t fB8;
    uint8_t fBA;
    uint8_t padBB[5];

    __forceinline ContainerMenuObj()
        : root(), arr48(), p60(), p78(), f90(0), f98(0), fA0(0), fA8(0), fB0(0), fB8(0), fBA(1) {
        menuFlags = 0xA489;
        if (BSScaleformManager_LoadMovie(BSScaleformManager_pInstance, (IMenu*)this, &movieView, "ContainerMenu", 2, 0.0f)) {
            GFxVal_14090fc30 temp;
            ((void (*)(void*, void*, const char*))(*(const GFxMovieView_vtbl**)movieView)->GetVariable)(  // class: GUESS (confidence: medium) (read, not recorded)
                movieView, &root, "Menu_mc");
            bool isDisp = (uint8_t(root.type) & 0x8F) == 8;
            if (((bool (*)(void* ctx, void* obj, const void* x, void* var, bool flag))GFxValue_ObjectInterface_GetMember)(root.pObj, root.val, "bPCControlsReady", &temp, isDisp)) {
                *((uint8_t*)&fB8 + 1) = 1;
            }
        }
        inputContext = 3;
        depthPriority = 0;
        HUDMenu_PrepHudForHide();
        SendHUDMessage_PushHUDMode("InventoryMode");
        (*(UIBlurManager**)&g_pUIBlurManager)->IncrementBlurCount();
    }
};

}
namespace {
// Struct_140911310_actor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140911310_actor {
    unsigned char _pad_0[0xB8];
    unsigned char actorValueOwner[0x8];  // B8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140911310_actor) == 0xC0, "Struct_140911310_actor layout");
}
namespace {
// Struct_140911310_itemCardCtx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140911310_itemCardCtx {
    unsigned char _pad_0[0x48];
    void* itemList;                        // 48  src: GUESS (medium)
    void* itemCard;                        // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_140911310_itemCardCtx) == 0x58, "Struct_140911310_itemCardCtx layout");
}
extern "C" float TESWeightForm_GetFormWeight(char* self);  // 1401f37b0
extern "C" void* InventoryEntryData_GetFavoriteExtraList(char* self);  // 140228c60
extern "C" unsigned int InventoryEntryData_GetCountDelta(char* a);  // 140228e80
extern "C" int TESObjectREFR_GetStealValue(void* self, void** entryData, int count, bool includeUnowned);  // 14022b5e0
extern "C" int AiFormulas_ComputePickpocketSuccess(float a1, float a2, unsigned int a3, float a4, PlayerCharacter* a5, __int64 a6, char a7, __int64 a8);  // 14041d860
extern "C" float ActorValueOwner_GetClampedActorValue(char* self, int idx);  // 140447180
extern "C" long long* GFxValue_assign(long long* a, long long* b);  // 1405759c0
extern "C" unsigned Actor_RequestDetectionLevel(char* self, Actor* b, int c);  // 1406a2520
extern "C" __int64 ItemList_GetSelectedItem(char* itemList);  // 140905290
extern "C" unsigned int ItemList_Item_GetFilterFlag(char* entry);  // 140915090
extern "C" bool sub_140940f40(char* a);
extern "C" void ItemCard_SetItem(void* self, void* a2, unsigned char a3);  // 1409472c0
extern "C" long long FxDelegateArgs_Respond(long long self, long long* fxResponseArgs);  // 14117a8a0
namespace {

struct GFxValue_140911310 {
    void* pObjectInterface;
    unsigned int type;
    union {
        bool bval;
        double nval;
        int* pval;
    };

    __forceinline GFxValue_140911310() : pObjectInterface(nullptr), type(0) {}

    __forceinline ~GFxValue_140911310() {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(pObjectInterface, (char*)this, pval);
            pObjectInterface = nullptr;
        }
        type = 0;
    }

    __forceinline void CleanManaged() {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(pObjectInterface, (char*)this, pval);
            pObjectInterface = nullptr;
        }
    }

    __forceinline void SetBoolean(bool v) {
        CleanManaged();
        type = 2;
        bval = v;
    }

    __forceinline void SetNumber(double v) {
        CleanManaged();
        type = 3;
        nval = v;
    }

    __forceinline bool SetMember(const char* name, const GFxValue_140911310* val) {
        char resolve = ((type & 0x8F) == 8);
        return GFxValue_ObjectInterface_SetMember((void**)pObjectInterface, (char*)pval, (void*)name, (void*)val, resolve);
    }
};

struct GValueElem {
    long long data[3];
    __forceinline GValueElem() { GFxValue_ctor_75550((char*)this); }
    __forceinline ~GValueElem() { GFxValue_Release((char*)this); }
};

struct FxResponseArgs1 {
    void* vftable;
    GValueElem values[2];
    unsigned int index;

    __forceinline FxResponseArgs1() : vftable(vtbl_14196f5d8), index(1) {}
    __forceinline ~FxResponseArgs1() {}

    __forceinline void Add(GFxValue_140911310* val) {
        if (index <= 1) {
            long long* dst = (long long*)&values[index++];
            GFxValue_assign(dst, (long long*)val);
        }
    }
};

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* rc = p + 0x20;
            int prev = _InterlockedExchangeAdd((volatile long*)(rc + 8), -1);
            if (((prev - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

}
struct ContainerMenu;
struct ContainerMenuItemEntry;
struct InventoryEntryData;
struct ItemList;
struct TESForm;
namespace {
// Struct_140911810_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140911810_unk00 {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (low) (field of TESForm)
};
static_assert(sizeof(Struct_140911810_unk00) == 0x1B, "Struct_140911810_unk00 layout");
}
struct PlayerCharacter;
struct Owner;
extern "C" void ContainerMenu_DoItemEquip(ContainerMenu* self, void* a, void* b);  // 1409136a0
extern "C" bool ContainerMenu_TransferItem(ContainerMenu* self, void* a, unsigned int b, bool c);  // 1409120d0
extern "C" InventoryEntryData* InventoryEntryData_ctor(InventoryEntryData* self, TESForm* a, unsigned int b);  // 140227ef0
extern "C" void InventoryEntryData_dtor(void* self);  // 140228110
extern "C" void* BGSEquipSlot_GetLeftHandSlot();  // 14038fa30
extern "C" void* BGSEquipSlot_GetRightHandSlot();  // 14038fa40
extern "C" void ItemList_FillItemReference(void* self, ContainerMenuItemEntry* a);  // 140940270
extern "C" long long ControlMap_PopInputContext(char* self, int v);  // 140cef980
extern "C" long long ControlMap_PushInputContext(char* self, int v);  // 140cef8a0
extern "C" bool BSInputManager_QUsingGamepad(void* self);  // 140cf97b0
extern "C" char* DAT_1431a5690;
extern "C" char* DAT_143204b30;
// Opaque_1409120d0_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409120d0_extra;
// Opaque_1409120d0_extra2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409120d0_extra2;
// Opaque_1409120d0_outEntry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409120d0_outEntry;
// Opaque_1409120d0_outResult: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409120d0_outResult;
// Opaque_1409120d0_v38: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409120d0_v38;
namespace {
struct Obj;
struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
    ~IAllocatorFunctor() {}
};

struct RefGuard_1409120d0 {
    char* p;
    ~RefGuard_1409120d0() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};
}
extern "C" long long ExtraDataList_GetItemDropper(long long self);  // 1401660c0
extern "C" void* ItemChange_GetItemOwnership(char* self);  // 140228900
extern "C" char ItemChange_IsQuestObject(char* self);  // 140228e90
extern "C" unsigned char ItemChange_IsMatchingQuestItem(long long self, long long a2);  // 1402292f0
extern "C" void BGSEntryPoint_HandleEntryPoint(int id_, Obj* obj, ...);  // 14038cff0
extern "C" void BSTEventSource_Event_SendEvent_151a0(void* src, void* evt);  // 1409151a0
extern "C" void BSTEventSource_Event_SendEvent_153e0(void* source, void* event);  // 1409153e0
extern "C" void* ChestsLooted_GetEventSource();  // 140915620
extern "C" void* ItemsPickpocketed_GetEventSource();  // 140915710
extern "C" void* InventoryListUtils_GetTransferExtra(void* entry, unsigned int requiredCount, bool allowUnequip);  // 140941290
extern "C" void SendHUDMessage_ShowHUDMessage(const char* text, void* ctx, bool dedupe);  // 140991a30
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" const char* DAT_1420ac110;
struct FxResponseArgsList;
extern "C" void* TESObjectREFR_GetBaseFullName(void* a);  // 1402f0b30
extern "C" long long ReleaseGFxValueArray(void* entries, long long count);  // 140905220
extern "C" unsigned long long GFxValueArray_PushBack(void* a1, const void* a2);  // 140905790
extern "C" void ItemList_AddCategories(FxResponseArgsList* args, const char* str, bool flag);  // 1409404e0
// 1409404e0
namespace {
struct Provider_1409126e0;
}
extern "C" char vtbl_14196f3b0[];
extern "C" double DAT_141971be8;
extern "C" char DAT_141b58020[];
extern "C" long long DAT_1420ba9d8;
extern "C" void* DAT_143275ae0;
namespace {

struct GFxValue_1409126e0 {
    void* p0;
    unsigned int type;
    union {
        long long ll;
        double d;
        bool b;
        const char* s;
        int* ptr;
    };

    __forceinline GFxValue_1409126e0() : p0(nullptr), type(1), ll(0) {}
    __forceinline GFxValue_1409126e0(long long s_val) : p0(nullptr), type(4), ll(s_val) {}
    __forceinline GFxValue_1409126e0(const char* s_val) : p0(nullptr), type(4), s(s_val) {}
    __forceinline GFxValue_1409126e0(double d_val) : p0(nullptr), type(3), d(d_val) {}
    __forceinline GFxValue_1409126e0(bool b_val) : p0(nullptr), type(2) { b = b_val; }

    __forceinline ~GFxValue_1409126e0() {
        if ((unsigned char)(type >> 6) & 1) {
            ((void (*)(void* unused, void* t, void* p))GFxValue_ObjectInterface_ObjectRelease)(p0, this, ptr);
        }
    }
};

struct Provider_1409126e0 {
    void* vftable;
    char* data;
    long long size;
    long long cap;

    __forceinline Provider_1409126e0() : vftable(vtbl_14196f3b0), data(nullptr), size(0), cap(0) {}

    __forceinline void Push(const GFxValue_1409126e0& v) {
        GFxValueArray_PushBack(&data, &v);
    }

    __forceinline ~Provider_1409126e0() {
        ReleaseGFxValueArray(data, size);
        void* heap = GMemory_pGlobalHeap;
        ((GMemoryHeap*)heap)->vtbl->Free((GMemoryHeap*)heap, data);
    }
};

struct RefGuard_1409126e0 {
    char* p;
    __forceinline RefGuard_1409126e0() : p(nullptr) {}
    __forceinline ~RefGuard_1409126e0() {
        if (p) {
            char* rcObj = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rcObj + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};

}
struct Inventory3DManager;
namespace {
// Struct_1409112b0_owner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409112b0_owner {
    unsigned char _pad_0[0x48];
    void* itemList;  // 48  src: GUESS (low) (field of ContainerMenu)
};
static_assert(sizeof(Struct_1409112b0_owner) == 0x50, "Struct_1409112b0_owner layout");
}
extern "C" void Inventory3DManager_LoadInventoryItem_3ddd0(Inventory3DManager* p, InventoryEntryData* x);  // 14093ddd0
// Opaque_140912a80_pPlayer: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140912a80_pPlayer;
namespace {
struct Provider_140912a80;
}
extern "C" unsigned int TESContainer_GetBlockStolenItems(char* a);  // 1401e0a00
extern "C" void** TESObjectREFR_GetInventoryChanges(void* a);  // 14022b2c0
extern "C" InventoryChanges* TESObjectREFR_MakeInventoryChanges(long long self);  // 14022b2e0
extern "C" TESContainer* TESObjectREFR_GetContainer(char* self);  // 1402e8660
extern "C" void ItemList_SortItemsByValue(__int64* items, __int64 order, unsigned int first, unsigned int last);  // 1409030c0
extern "C" void ItemList_QuickSort(long long* a1, long long ascending, unsigned int lo, unsigned int hi);  // 140903200
extern "C" void ItemList_SortItemsByName(long long* items, long long order, unsigned int first, unsigned int last);  // 140903340
extern "C" long long ItemList_SetEntryEnabled(char* a1, char* containerMenuItemEntry);  // 14090f870
extern "C" void DisableHeavyItemsFunc_FindEncumbrance(char* self, unsigned* handle);  // 14090fa80
extern "C" void sub_140913150(void* self);
extern "C" void ContainerMenu_UpdateDroppedItems(void* self);  // 1409132f0
extern "C" void InventoryListUtils_AddAllItems(void* a1, void* changes, void* a3);  // 140913eb0
extern "C" long long ItemList_SetStealingFlags(char* itemArray, char* handle);  // 1409143f0
extern "C" void ItemList_Update_ByFilter(void* list, void* compare);  // 1409146d0
extern "C" long long InventoryListUtils_ItemChangeComparator_dtor(char* self);  // 1409149e0
extern "C" void ItemList_CalcItemWeight(char* a1, char* weightRec);  // 1409401d0
extern "C" void ItemList_CalcItemValue(void* a1, char* valueRec);  // 140940240
extern "C" void ItemList_FindSelectedItem(void* search, void* menuView, void* itemList);  // 1409402c0
extern "C" void* InventoryListUtils_ItemChangeComparator_ctor(void* storage);  // 1409413c0
extern "C" void* InventoryListUtils_TheBestFunctor_ctor(void* comparator);  // 140941ce0
extern "C" long long BestInClass_AddItem(long long self, long long item);  // 140941da0
extern "C" void BestInClassEquipment_MarkItems(char* player);  // 140941f20
extern "C" bool GFxValue_ObjectInterface_PushBack(void** a, char* obj, void* c);  // 140cf6ab0
extern "C" char GFxValue_ObjectInterface_RemoveElements(void* unused, char* o, unsigned start, int count);  // 140cf6f40
// 1415a7fc4
namespace {

struct RefGuard_140912a80 {
    char* p;
    __forceinline RefGuard_140912a80() : p(nullptr) {}
    __forceinline ~RefGuard_140912a80() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x28);  // src: GUESS (low)
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                char* sub = p + 0x20;  // src: GUESS (low)
                ((NiRefObject*)sub)->DeleteThis();
            }
        }
    }
};

struct Temp56 {
    char buf[0xB0];
    __forceinline Temp56() { InventoryListUtils_ItemChangeComparator_ctor(buf); }
    __forceinline ~Temp56() { InventoryListUtils_ItemChangeComparator_dtor(buf); }
};

struct Temp57 {
    char buf[0x230];
    __forceinline Temp57() { InventoryListUtils_TheBestFunctor_ctor(buf); }
    __forceinline ~Temp57() { InventoryListUtils_ItemChangeComparator_dtor(buf); }
};

struct ItemList_140912a80 {
    void* movieView;                    // 0x00
    char pad08[0x18];                   // 0x08
    void** unk20;                       // 0x20
    void* unk28;                        // 0x28
    char* unk30;                        // 0x30
    char** items;                       // 0x38
    void* unk40;                        // 0x40
    unsigned int count;                 // 0x48
    unsigned int pad4C;                 // 0x4C
    unsigned char flag50;               // 0x50
};

struct AddCtx {
    char* ref;                          // 0x00
    int mode;                           // 0x08
    unsigned int faction;               // 0x0C
    char isContainer;                   // 0x10
    char invFlag;                       // 0x11
};

struct FilterArg {
    unsigned int handle;                // 0x00
    bool isMode3;                       // 0x04
};

struct Visitor51 {
    char data[0x10];                    // 0x00
    bool isMode3;                       // 0x10
};

struct Provider_140912a80 {
    void* vtbl;                         // 0x00
    char args[0x18];                    // 0x08
    int count;                          // 0x20
};

}
struct TESContainer;
struct TESObjectREFR;
namespace {
// Struct_140913020_form: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140913020_form {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140913020_form) == 0x30, "Struct_140913020_form layout");
}
namespace {
// Struct_140913020_menu: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of ContainerMenu at the same offsets
struct Struct_140913020_menu {
    unsigned char _pad_0[0x48];
    void* itemList;  // 48
};
static_assert(sizeof(Struct_140913020_menu) == 0x50, "Struct_140913020_menu layout");
}
namespace {
struct Rec {
    long long v9;
    unsigned v10;
    int v11;
    char v12;
    char v13;
};
}
extern "C" void ItemList_RemoveItems(ItemList* self, const void* object);  // 140903920
extern "C" void ProcessFilteredOwnerEntries(ItemList* a1, InventoryChanges* owner, void* a3, void* a4);  // 140913fe0
// 140913fe0
namespace {
struct RefrGuard {
    char* p;
    __forceinline RefrGuard() : p(nullptr) {}
    __forceinline ~RefrGuard() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x28);
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                void* subObj = p + 0x20;
                ((NiRefObject*)subObj)->DeleteThis();
            }
        }
    }
};

struct CallContext {
    char* ref;
    unsigned f8;
    unsigned fc;
    char flag0;
    char flag1;
};
}

// sub_14090fdd0  name: ContainerMenu::~ContainerMenu  // src: LE_MAP (??1ContainerMenu@@UAE@XZ, matched by the vtables it references: ContainerMenu)
// ContainerMenu init: set vtable, look up InventoryMode, release ref, tear down members, tail-call base dtor.
void ContainerMenu::Destruct() {
    SKD_FN(14090fdd0);
    TESObjectREFR* ref;  // src: GUESS (medium) (the container reference: handle lookup result, passed to StealAlarm)
    *(char**)this = ContainerMenu_vftable;
    UIBlurManager_DecrementBlurCount(g_pUIBlurManager);
    SendHUDMessage_PopHUDMode(str_InventoryMode);
    TESObjectREFR* found = 0;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer(&ContainerMenu_hContainerRef, (char**)&found);
    ref = found;
    if (ref) {
        if (BGSOpenCloseForm_GetOpenState((char*)ref) == 1)
            BGSOpenCloseForm_HandleActivate((char*)ref, g_pPlayer);
        if (ContainerMenu_eMode == 1 && this->value) {
            PlayerCharacter* target = (PlayerCharacter*)g_pPlayer;  // src: GUESS (low)
            TESForm* owner = ref->GetOwner();  // src: GUESS (medium)
            target->StealAlarm(ref, 0, 0, this->value, (char*)owner, true);
        }
    }
    ContainerMenu_hContainerRef = BSUntypedPointerHandle_16_10_hNull;
    {
        // Releases the reference taken on ref when this scope ends.
        RefRelease g{(char*)ref};  // src: GUESS (low)
    }
    if (this->plantedPoisons.data) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->plantedPoisons);
        this->plantedPoisons.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&this->plantedPoisons.size);
    BSTArrayHeapAllocator_dtor(&this->plantedPoisons);
    if (this->updatedObjects.data) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->updatedObjects);
        this->updatedObjects.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&this->updatedObjects.size);
    BSTArrayHeapAllocator_dtor(&this->updatedObjects);
    if ((unsigned char)(this->root.type >> 6) & 1) {
        GFxValue_ObjectInterface_ObjectRelease(this->root.objectInterface, (char*)&this->root, (int*)this->root.value);
        this->root.objectInterface = 0;
    }
    return this->IMenu::Destruct();
}

// sub_14090ff70  name: ContainerMenu::ProcessMessage  // src: COMMONLIB (vtable slot 0x4: UI_MESSAGE_RESULTS ProcessMessage(UIMessage& a_message) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// ContainerMenu::ProcessMessage (sub_14090ff70)
__int64 ContainerMenu::ProcessMessage(UIMessage* msg /* src: GUESS (medium) */) {
    SKD_FN(14090ff70);
    TagScope tag(0x46);
    unsigned int res = 0;

    switch (msg->type) {
    case 1: {
        g_pInventory3DManager->Begin3D(1);
        GFxVal listValue;
        listValue.obj = 0;
        listValue.type = 0;
        void* view = this->uiMovie;
        ((GFxMovieView*)view)->vtbl->Invoke((GFxMovieView*)view, (const char*)("_root.GetInventoryItemList"), (void*)&listValue, nullptr, 0);

        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_14090ff70_v41* newItemList = (Struct_14090ff70_v41*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, false);
        void* curNewItemList = newItemList;
        void* arrayField;
        if (newItemList) {
            GRefCountImplCore* mview = (GRefCountImplCore*)this->uiMovie;
            if (mview) {
                RefCountImpl_AddRef((char*)mview);
                mview = (GRefCountImplCore*)this->uiMovie;
            }
            newItemList->mview = mview;
            GFxVal* viewValue = (GFxVal*)&newItemList->listRoot;
            viewValue->obj = 0;
            viewValue->type = 0;
            newItemList->entryList = 0;
            newItemList->unk28 = 0;
            Struct_14090ff70_v38p* itemArray = (Struct_14090ff70_v38p*)&newItemList->items;
            arrayField = itemArray;
            BSTArrayHeapAllocator_ctor((char*)itemArray);
            BSTArrayBase_ctor((char*)&itemArray->itemCount);
            newItemList->unk50 = 0;
            GFxVal entryList;
            entryList.obj = 0;
            entryList.type = 0;
            if (viewValue != &listValue) {
                viewValue->Clear();
                viewValue->type = listValue.type;
                viewValue->val = listValue.val;
                if ((listValue.type >> 6) & 1) {
                    Opaque_14090ff70_o* o = (Opaque_14090ff70_o*)listValue.obj;
                    viewValue->obj = o;
                    GFxValue_ObjectInterface_ObjectAddRef(o, (char*)viewValue, (int*)listValue.val);
                }
            }
            GFxValue_ObjectInterface_GetMember((void**)listValue.obj, (VObj*)listValue.val, "entryList", (char*)&newItemList->entryList, (listValue.type & 0x8F) == 8);
            entryList.ReleaseDtor();
        } else {
            newItemList = 0;
        }
        *(char**)&this->itemList = (char*)newItemList;

        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Opaque_14090ff70_v45* cardStorage = (Opaque_14090ff70_v45*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x40, 0, false);
        curNewItemList = cardStorage;
        void* newCard = cardStorage ? ItemCard_ctor((char*)cardStorage, &this->uiMovie) : 0;
        *(void**)&this->itemCard = newCard;

        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MenuItemEntry* menuItemEntry = (MenuItemEntry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);
        curNewItemList = menuItemEntry;
        MenuItemEntry* newBottomBar = (MenuItemEntry*)(menuItemEntry ? PlayerInfoUpdater_ctor(menuItemEntry, &this->uiMovie) : 0);
        *(void**)&this->bottomBar = newBottomBar;

        GFxVal npcModeFlag;
        npcModeFlag.obj = 0;
        bool npcMode = (uint32_t)((ContainerMenu_eMode)-2) <= 1;
        npcModeFlag.type = 2;
        *(uint8_t*)&npcModeFlag.val = npcMode;
        GFxValue_ObjectInterface_SetMember((void**)this->root.objectInterface, (char*)this->root.value, "bNPCMode", &npcModeFlag, (this->root.type & 0x8F) == 8);
        ContainerMenu_SetCategoriesList(this);
        ContainerMenu_RefreshItemList_12a80(this);
        this->UpdatePlayerInfo();
        if (*(uint8_t*)&this->pcControlsReady) {
            GFxValue_ObjectInterface_Invoke((void**)this->root.objectInterface, (char*)this->root.value, 0, "ShowItemsList", 0, 0, (this->root.type & 0x8F) == 8);
        }
        npcModeFlag.Clear();
        listValue.ReleaseDtor();
        break;
    }
    case 3: {
        if ((ContainerMenu_eMode) == 2) {
            char* arrayField = 0;
            BSPointerHandleManagerInterface_GetSmartPointer(&(ContainerMenu_hContainerRef), &arrayField);
            Struct_14090ff70_v30* savedArrayField = (Struct_14090ff70_v30*)arrayField;
            char* targetRef = 0;
            if (savedArrayField && savedArrayField->formType == 0x3E)
                targetRef = (char*)savedArrayField;
            for (uint32_t i = 0; i < this->plantedPoisons.size; ++i) {
                char** arr = (char**)this->plantedPoisons.data;
                Struct_14090ff70_v30* poisonItem = (Struct_14090ff70_v30*)arr[i];
                if (poisonItem && poisonItem->formType == 0x2E && targetRef &&
                    ((unsigned char (*)(char*))(*(const AlchemyItem_vtbl**)((char*)poisonItem))->IsPoison)((char*)poisonItem)) {  // class: GUESS (confidence: medium) (read, not recorded)
                    PlayerCharacter* player = (PlayerCharacter*)g_pPlayer;
                    Opaque_14090ff70_v35* magicCaster = (Opaque_14090ff70_v35*)((long long* (*)(char*, uint32_t))(*(const PlayerCharacter_vtbl**)(player))->GetMagicCaster)((char*)player, 3);
                    MagicCaster_ProcessQuickRelease((long long*)magicCaster, (long long*)poisonItem, (long long*)targetRef, 0, 0);
                    uint64_t removeResult;
                    ((void (*)(char*, unsigned long long*, char*, unsigned int, unsigned int, void*, void*, void*, void*))(*(const TESObjectREFR_vtbl**)((char*)savedArrayField))->RemoveItem)(  // class: GUESS (confidence: medium) (read, not recorded)
                        (char*)savedArrayField, &removeResult, (char*)poisonItem, 1, 0, 0, 0, 0, 0);
                }
            }
            if (savedArrayField) {
                NiRefObject* ref = (NiRefObject*)((Struct_14090ff70_v30_2*)savedArrayField)->handleRefObject;
                if (((_InterlockedExchangeAdd((volatile long*)&ref->_refCount, -1) - 1) & 0x3FF) == 0) {
                    ref->DeleteThis();
                }
            }
        }
        g_pInventory3DManager->End3D();
        ItemList* itemList = this->itemList;
        if (itemList) {
            ItemList_ClearItems((char*)itemList);
            if (itemList->view)
                ((GFxMovieView*)itemList->view)->vtbl->Release((GFxMovieView*)itemList->view);  // class: GUESS (confidence: medium) (read, not recorded)
            itemList->view = 0;
            if (itemList->items.data) {
                BSTArrayHeapAllocator_Deallocate((void**)&itemList->items);
                itemList->items.size = 0;
            }
            BSTArrayBase_dtor_e0ca0((uint64_t*)itemList + 9);
            BSTArrayHeapAllocator_dtor(&itemList->items);
            ((GFxVal*)&itemList->entryList)->Clear();
            ((GFxVal*)&itemList->root)->Clear();
            if (itemList->view)
                ((GFxMovieView*)itemList->view)->vtbl->Release((GFxMovieView*)itemList->view);  // class: GUESS (confidence: medium) (read, not recorded)
            operator_delete_sized(itemList, 0x58);
        }
        ItemCard* itemCard = this->itemCard;
        if (itemCard) {
            uint64_t cardView = (uint64_t)itemCard->view;
            if (cardView)
                ((GFxMovieView*)cardView)->vtbl->Release((GFxMovieView*)cardView);  // class: GUESS (confidence: medium) (read, not recorded)
            FreeBlockAndNull((void**)&itemCard->shoutRecoveryText);
            FreeBlockAndNull((void**)&itemCard->infoText);
            ((GFxVal*)itemCard)->Clear();
            operator_delete_sized(itemCard, 0x40);
        }
        MenuItemEntry* bottomBar = (MenuItemEntry*)this->bottomBar;
        if (bottomBar) {
            ((GFxVal*)bottomBar)->Clear();
            operator_delete_sized(bottomBar, 0x18);
        }
        break;
    }
    case 7: {
        Struct_14090ff70_v20* eventInfo = (Struct_14090ff70_v20*)*(char**)&msg->data;
        if (eventInfo) {
            uint64_t eventId = eventInfo->userEvent;
            Inventory3DManager* mgr = g_pInventory3DManager;
            UserEvents* idata = (UserEvents*)g_pUserEvents;
            if (eventId == (uint64_t)idata->itemZoom.data ||
                (eventId == (uint64_t)idata->cancel.data && mgr->zoomDistance == 0.0f && mgr->zoomProgress == kFloat_1_copy10)) {
                if (Inventory3DManager_ToggleItemZoom((char*)mgr)) {
                    FxArgs0 args;
                    args.vtbl = vtbl_14196f560;
                    EHVectorConstructorIterator(args.vals, 0x18, 1, (void(__cdecl*)(void*))GFxValue_ctor_75550, (void(__cdecl*)(void*))GFxValue_Release);
                    args.count = 1;
                    FxValue_AssignAndInvokeCall(this->uiMovie, "ToggleMenuFade", (Provider*)&args, 0);
                    CRT_EHVectorDestructorIterator(args.vals, 0x18, 1, (void (*)(void*))GFxValue_Release);
                    break;
                }
                idata = (UserEvents*)g_pUserEvents;
            }
            uint64_t eventKey = eventInfo->userEvent;
            if (eventKey == (uint64_t)idata->leftEquip.data) {
                FxArgs1 args;
                args.vtbl = vtbl_14196f5d8;
                EHVectorConstructorIterator(args.vals, 0x18, 2, (void(__cdecl*)(void*))GFxValue_ctor_75550, (void(__cdecl*)(void*))GFxValue_Release);
                GFxVal tmp;
                tmp.obj = 0;
                tmp.type = 3;
                *(double*)&tmp.val = kDouble_1;
                args.count = 2;
                args.vals[1].Clear();
                args.vals[1].type = tmp.type;
                args.vals[1].val = tmp.val;
                if ((tmp.type >> 6) & 1) {
                    args.vals[1].obj = tmp.obj;
                    GFxValue_ObjectInterface_ObjectAddRef(tmp.obj, (char*)&args.vals[1], (int*)tmp.val);
                }
                tmp.ReleaseDtor();
                FxValue_AssignAndInvokeCall(this->uiMovie, "AttemptEquip", (Provider*)&args, 0);
                CRT_EHVectorDestructorIterator(args.vals, 0x18, 2, (void (*)(void*))GFxValue_Release);
            } else if (eventKey == (uint64_t)idata->rightEquip.data) {
                FxArgs1 args;
                args.vtbl = vtbl_14196f5d8;
                EHVectorConstructorIterator(args.vals, 0x18, 2, (void(__cdecl*)(void*))GFxValue_ctor_75550, (void(__cdecl*)(void*))GFxValue_Release);
                GFxVal tmp;
                tmp.obj = 0;
                tmp.type = 3;
                *(double*)&tmp.val = 0.0;
                args.count = 2;
                args.vals[1].Clear();
                args.vals[1].type = tmp.type;
                args.vals[1].val = tmp.val;
                if ((tmp.type >> 6) & 1) {
                    args.vals[1].obj = tmp.obj;
                    GFxValue_ObjectInterface_ObjectAddRef(tmp.obj, (char*)&args.vals[1], (int*)tmp.val);
                }
                tmp.ReleaseDtor();
                FxValue_AssignAndInvokeCall(this->uiMovie, "AttemptEquip", (Provider*)&args, 0);
                CRT_EHVectorDestructorIterator(args.vals, 0x18, 2, (void (*)(void*))GFxValue_Release);
            } else if (eventKey == (uint64_t)idata->xButton.data) {
                FxArgs0 args;
                args.vtbl = vtbl_14196f560;
                EHVectorConstructorIterator(args.vals, 0x18, 1, (void(__cdecl*)(void*))GFxValue_ctor_75550, (void(__cdecl*)(void*))GFxValue_Release);
                args.count = 1;
                FxValue_AssignAndInvokeCall(this->uiMovie, "XButtonPress", (Provider*)&args, 0);
                CRT_EHVectorDestructorIterator(args.vals, 0x18, 1, (void (*)(void*))GFxValue_Release);
            } else if (eventKey == (uint64_t)idata->yButton.data) {
                GFxVal presult;
                presult.obj = 0;
                presult.type = 0;
                GFxValue_ObjectInterface_Invoke((void**)this->root.objectInterface, (char*)this->root.value, (long long)&presult, "isViewingContainer", 0, 0, (this->root.type & 0x8F) == 8);
                if (!*(uint8_t*)&presult.val)
                    this->AddTempDroppedItems();
                presult.ReleaseDtor();
            }
        }
        break;
    }
    case 8: {
        Struct_14090ff70_v8* updateInfo = (Struct_14090ff70_v8*)*(char**)&msg->data;
        if (!updateInfo)
            break;
        uint32_t unk10 = updateInfo->refHandle;
        if (unk10 != hPlayer && unk10 != (ContainerMenu_hContainerRef))
            break;
        uint64_t unk18 = (uint64_t)updateInfo->form;
        if (!unk18) {
            ContainerMenu_RefreshItemList_12a80(this);
            this->UpdatePlayerInfo();
            if (updateInfo->refHandle == hPlayer) {
                if (AIProcess_GetUpdate3DModelFlag((long long)((PlayerCharacter*)g_pPlayer)->currentProcess)) {
                    AIProcess_Update3DModel_Impl((long long)((PlayerCharacter*)g_pPlayer)->currentProcess, (long long*)(*(PlayerCharacter**)&g_pPlayer));
                    if (strTakeAllTheThings)
                        sub_1407416b0((PlayerCharacter*)g_pPlayer);
                }
                strTakeAllTheThings = 0;
            }
            break;
        }
        u64 updatedForm = unk18;
        Struct_14090ff70_v11* unk60 = (Struct_14090ff70_v11*)&this->updatedObjects;
        if (!BSTArray_BinarySearch_U64(unk60, &updatedForm)) {
            uint32_t innerIndex = 0xFFFFFFFF;
            int itemCount = unk60->itemCount;
            if (!itemCount) {
                innerIndex = 0;
                goto insert_item;
            }
            int low = 0;
            int high = itemCount - 1;
            if (high >= 0) {
                while (innerIndex == 0xFFFFFFFF) {
                    int mid = low + ((high - low) >> 1);
                    uint64_t elem = ((uint64_t*)unk60->items)[mid];
                    if (unk18 > elem) {
                        low = mid + 1;
                    } else if (unk18 >= elem) {
                        innerIndex = mid;
                    } else {
                        high = mid - 1;
                    }
                    if (low > high) {
                        if (innerIndex != 0xFFFFFFFF)
                            goto insert_item;
                        goto check_v14;
                    }
                }
                goto insert_item;
            }
        check_v14:
            innerIndex = low;
            if (low != -1) {
            insert_item:
                void* allocFunctor[2];
                allocFunctor[0] = vtbl_1417e16e8;
                allocFunctor[1] = unk60;
                if (BSTArrayBase_InsertUninitialized((unsigned*)&unk60->itemCount, allocFunctor, (char*)unk60->items, unk60->capacity, innerIndex, 8)) {
                    ((uint64_t*)unk60->items)[innerIndex] = unk18;
                }
            }
        }
        if (updateInfo->refHandle == hPlayer) {
            TESForm* form = (TESForm*)updateInfo->form;
            if (form->formType == FormType::kArmor) {
                unsigned int shieldSlot = TESObjectREFR_GetRaceShieldBipedObject((char*)(*(PlayerCharacter**)&g_pPlayer));
                BGSBipedObjectForm* bipedModel = form->GetBipedModel();
                if (bipedModel->FillsBipedSlot(shieldSlot)) {
                    if ((((PlayerCharacter*)(*(PlayerCharacter**)&g_pPlayer))->actorState2.weaponState & 0xE0u) >= 0x60)
                        strTakeAllTheThings = 1;
                }
            }
        }
        break;
    }
    case 12: {
        BSUIMessageData* uiMessageInfo = (BSUIMessageData*)msg->data;
        if (uiMessageInfo) {
            double userEventIndex = GetItemCategoryIndex(&uiMessageInfo->str);
            uint8_t isHandled = 1;
            uint64_t eventName = ((Struct_14090ff70_v4*)uiMessageInfo)->str;
            if (eventName == g_strAll) {
                isHandled = ItemMenu_InvokeSelectCategory(&this->root, 0.0);
                Menu_SendUserEvent(&uiMessageInfo->fixedStr, isHandled);
            } else if (userEventIndex >= kDouble_1 && userEventIndex <= kDouble_9) {
                double arg = ((ContainerMenu_eMode) == 3) ? userEventIndex : 0.0;
                isHandled = ItemMenu_InvokeSelectCategory(&this->root, arg);
                Menu_SendUserEvent(&uiMessageInfo->fixedStr, isHandled);
            } else if (userEventIndex >= kDouble_11 && userEventIndex <= kDouble_20) {
                double arg = ((ContainerMenu_eMode) == 3) ? 0.0 : (userEventIndex + kDouble_Neg9);
                isHandled = ItemMenu_InvokeSelectCategory(&this->root, arg);
                Menu_SendUserEvent(&uiMessageInfo->fixedStr, isHandled);
            } else if (eventName == ((uint64_t)g_pInterfaceStrings->closeMenu.data)) {
                g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->containerMenu, 3, 0);
                Menu_SendUserEvent(&uiMessageInfo->fixedStr, isHandled);
            } else if (eventName == g_strSortABC_2) {
                this->sortType = (this->sortType == 1) + 1;
                ContainerMenu_RefreshItemList_12a80(this);
                Menu_SendUserEvent(&uiMessageInfo->fixedStr, isHandled);
            } else if (eventName == g_strSortWeight_2) {
                this->sortType = (this->sortType != 4) + 3;
                ContainerMenu_RefreshItemList_12a80(this);
                Menu_SendUserEvent(&uiMessageInfo->fixedStr, isHandled);
            } else if (eventName == g_strSortValue_2) {
                this->sortType = (this->sortType != 6) + 5;
                ContainerMenu_RefreshItemList_12a80(this);
                Menu_SendUserEvent(&uiMessageInfo->fixedStr, isHandled);
            } else {
                u64 lootName = g_strLoot;
                if (eventName == (uint64_t)((UserEvents*)g_pUserEvents)->takeAll.data || eventName == lootName) {
                    if ((ContainerMenu_eMode) != 2) {
                        this->TransferAllItems(eventName == lootName);
                    }
                    Menu_SendUserEvent(&uiMessageInfo->fixedStr, isHandled);
                } else if (eventName == g_strLootLimit0) {
                    fPackratRatio_Interface = kFloat_Max;
                    Menu_SendUserEvent(&uiMessageInfo->fixedStr, isHandled);
                } else if (eventName == g_strLootLimit5) {
                    fPackratRatio_Interface = kFloat_5_copy2;
                    Menu_SendUserEvent(&uiMessageInfo->fixedStr, isHandled);
                } else if (eventName == g_strLootLimit10) {
                    fPackratRatio_Interface = kFloat_10;
                    Menu_SendUserEvent(&uiMessageInfo->fixedStr, isHandled);
                } else if (eventName == g_strLootLimit25) {
                    fPackratRatio_Interface = kFloat_25;
                    Menu_SendUserEvent(&uiMessageInfo->fixedStr, isHandled);
                } else if (eventName == g_strLootLimit50) {
                    fPackratRatio_Interface = kFloat_50;
                    Menu_SendUserEvent(&uiMessageInfo->fixedStr, isHandled);
                } else if (eventName == g_strLootLimit100) {
                    fPackratRatio_Interface = kFloat_100;
                    Menu_SendUserEvent(&uiMessageInfo->fixedStr, isHandled);
                } else {
                    Menu_SendUserEvent(&uiMessageInfo->fixedStr, isHandled);
                }
            }
        }
        break;
    }
    default:
        if (g_pInventory3DManager->zoomDistance == 0.0f)
            res = this->IMenu::ProcessMessage(msg);
        break;
    }

    return res;
}

// sub_140911fb0  name: ContainerMenu::OpenContainerMenu  // src: LE_MAP (?OpenContainerMenu@ContainerMenu@@SAXAAVTESObjectREFR@@W4ContainerModes@1@@Z, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: ContainerMenu::OpenMenu)
// Conditional TLS-flagged dispatch: runs guarded sub_1401b47f0 after optional sub_1402f60c0/sub_140300cf0 checks.
long long ContainerMenu::OpenContainerMenu(int forceFlag /* src: GUESS (low) */) {
    SKD_FN(140911fb0);
    TESForm* form /* src: GUESS (medium) */ = (TESForm*)this;
    s64 result = 0;  // src: GUESS (medium)
    if (UI_QPauseMenuDisabled(UI_pInstance)) {
        return 1;
    }
    if (UIMessageQueue_HasMessage((char*)g_pUIMessageQueue, (char*)&g_pInterfaceStrings->containerMenu, 1)) {
        return 1;
    }
    {
        char** tls = (char**)__readgsqword(0x58);  // src: GUESS (medium)
        unsigned* flagSlot = (unsigned*)(tls[g_tls_index] + 0x768);  // src: GUESS (medium)
        TlsFlagGuard guard(flagSlot);
        unsigned tmp = 0;  // src: GUESS (medium)
        ContainerMenu_hContainerRef = *TESObjectREFR_GetHandle_f60c0((char*)form, &tmp);
        ContainerMenu_eMode = forceFlag;
        if (!forceFlag) {
            TESForm* actor = 0;  // src: GUESS (medium)
            if (form->formType == FormType::kActorCharacter)
                actor = form;
            if (!actor) {
                unsigned char hasOwner = TESObjectREFR_IsAnOwner((long long)form, ((long long*)g_pPlayer), 1, 0);  // src: GUESS (medium)
                int ownerFlag = ContainerMenu_eMode;  // src: GUESS (low)
                if (!hasOwner)
                    ownerFlag = 1;
                ContainerMenu_eMode = ownerFlag;
            }
        }
        g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->containerMenu, 1, 0);
    }
    return result;
}

// sub_14090fc30  name: ContainerMenu::ContainerMenu  // src: LE_MAP (??0ContainerMenu@@QAE@XZ, matched by the vtables it references: ContainerMenu)
// sub_14090fc30 — ContainerMenu::ContainerMenu()
void* ContainerMenu::Construct_14090fc30() {
    SKD_FN(14090fc30);
    __assume(this != nullptr);
    return new ((void*)this) ContainerMenuObj();
}

// sub_140911310  name: ContainerMenu::RequestItemCardInfo  // src: EXE (FxDelegate callback "RequestItemCardInfo" registered by sub_140910e90, vtable slot of that class)
// sub_140911310: populates item card GFxValue fields ("favorite", "pickpocketChance") and sends FxResponseArgs<1>.
// static
void ContainerMenu::RequestItemCardInfo(Struct_14117a8a0* menuCtx /* src: GUESS (low) */) {
    SKD_FN(140911310);
    // menuCtx+0x18 holds the item card context; bail if it is missing
    Struct_140911310_itemCardCtx* itemCardCtx = (Struct_140911310_itemCardCtx*)menuCtx->menu;  // src: GUESS (low)
    if (!itemCardCtx)
        return;

    FxResponseArgs1 args;
    int count = 1;
    ContainerMenuItemEntry* entry = (ContainerMenuItemEntry*)ItemList_GetSelectedItem((char*)itemCardCtx->itemList);  // src: GUESS (low)
    if (entry) {
        ContainerItemEntry* containerEntry = entry->inventoryEntry;  // src: GUESS (confidence: medium)
        if (containerEntry) {
            unsigned int flags = ItemList_Item_GetFilterFlag((char*)entry);  // src: GUESS (low)
            bool isFavorite = sub_140940f40((char*)(uintptr_t)flags);  // src: GUESS (low)
            ItemCard_SetItem(itemCardCtx->itemCard, containerEntry, isFavorite);  // src: GUESS (low)

            GFxValue_140911310 favVal;
            bool isFav = InventoryEntryData_GetFavoriteExtraList((char*)containerEntry) != nullptr;
            favVal.SetBoolean(isFav);
            ((GFxValue_140911310*)itemCardCtx->itemCard)->SetMember("favorite", &favVal);

            GFxValue_140911310 ppVal;
            if (ContainerMenu_eMode == 2) {
                RefGuard targetGuard;
                BSPointerHandleManagerInterface_GetSmartPointer(&(*(unsigned int*)&ContainerMenu_hContainerRef), &targetGuard.p);
                if (TESWeightForm_GetFormWeight((char*)containerEntry->boundObject) <= 0.0f) {
                    count = InventoryEntryData_GetCountDelta((char*)containerEntry);
                }
                TESForm* target = (TESForm*)(targetGuard.p);
                int itemValue = TESObjectREFR_GetStealValue(target, (void**)containerEntry, count, true);
                if (target) {
                    Struct_140911310_actor* actor = (Struct_140911310_actor*)((target->formType == FormType::kActorCharacter) ? ((char*)target) : nullptr);
                    if (actor) {
                        float weight = TESWeightForm_GetFormWeight((char*)containerEntry->boundObject);
                        __int64 form = (__int64)containerEntry->boundObject;
                        PlayerCharacter* player = (*(PlayerCharacter**)&g_pPlayer);
                        char isDetected = ((int)Actor_RequestDetectionLevel((char*)actor, player, 3) > 0);
                        float targetSkill = (*(float(__fastcall**)(char*, int))(*(uintptr_t*)actor->actorValueOwner + 8))((char*)&actor->actorValueOwner, 0xD);
                        float playerSkill = ActorValueOwner_GetClampedActorValue((char*)((__int64)player + 0xB8), 0xD);
                        int chance = AiFormulas_ComputePickpocketSuccess(playerSkill, targetSkill, itemValue, weight, player, (__int64)actor, isDetected, form);
                        if (chance > 100) {
                            chance = 100;
                        } else if (chance < 0) {
                            chance = 0;
                        }
                        ppVal.SetNumber(chance);
                    }
                }
            }

            ((GFxValue_140911310*)itemCardCtx->itemCard)->SetMember("pickpocketChance", &ppVal);
            args.Add((GFxValue_140911310*)itemCardCtx->itemCard);
            FxDelegateArgs_Respond((__int64)menuCtx, (long long*)&args);
        }
    }
}

// sub_140911810  name: ContainerMenu::EquipItem  // src: EXE (FxDelegate callback "EquipItem" registered by sub_140910e90, vtable slot of that class)
// Dispatches on owner/node state: resolves a target, then calls the matching handler chain.
// static
void ContainerMenu::EquipItem(FxDelegateArgs* self /* src: GUESS (low) */) {
    SKD_FN(140911810);
    ContainerMenu* menu = (ContainerMenu*)*(char**)&self->_handler;  // src: GUESS (high)
    char* pendingArg = 0;  // src: GUESS (low)
    Struct_140911310* target;  // src: GUESS (medium)
    Struct_140901360* resolved;  // src: GUESS (low)
    if (menu && (resolved = (Struct_140901360*)((long long (*)(ItemList* a))ItemList_GetSelectedItem)(menu->itemList)) != 0)
        target = resolved->inventoryEntry;
    else
        target = 0;
    if (!target)
        return;
    // Mode selects which handler supplies pendingArg.
    double mode = *(double*)((GFxValue*)self->_args)[0].Value;  // src: GUESS (low)
    if (menu->pcControlsReady) {
        if (mode != 0.0) {
            if (mode == 1.0)
                goto L9;
            goto L14;
        }
        goto L12;
    }
    if (mode == 0.0)
        goto L9;
    if (mode == 1.0)
        goto L12;
    goto L14;
L9:
    pendingArg = (char*)BGSEquipSlot_GetLeftHandSlot();
    goto L14;
L12:
    pendingArg = (char*)BGSEquipSlot_GetRightHandSlot();
L14:
    if (self->_numArgs <= 1u)
        goto L27;
    {
        Struct_1409112b0* info = (Struct_1409112b0*)*(char**)&self->_args;  // src: GUESS (low)
        if ((unsigned char)(info->unk20 & 0x8f) != 3)
            goto L27;
        if (((Struct_140911810_unk00*)target->unk00)->formType != 0x1b) {
            if (!ContainerMenu_TransferItem(menu, target, info->unk28, true)) {
                if (menu->pcControlsReady) {
                    if (ContainerMenu_eMode == 2)
                        g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->containerMenu, 3, 0);
                }
                return;
            }
        }
    }
    {
        TESForm* baseForm = (TESForm*)target->unk00;  // src: GUESS (low)
        unsigned char kind = baseForm->formType;  // src: GUESS (low)
        if (kind != 0x2a) {
            if (kind != 0x1b) {
                char ownerBuf[32];  // src: GUESS (low)
                unsigned int typeId = ((unsigned int (*)(void* a))InventoryEntryData_GetCountDelta)(target);  // src: GUESS (low)
                InventoryEntryData_ctor((InventoryEntryData*)ownerBuf, baseForm, typeId);
                menu->DoItemEquip((long long)pendingArg, (Struct_1406dd100*)ownerBuf);
                InventoryEntryData_dtor(ownerBuf);
                return;
            }
            goto L27;
        }
        if (!menu->pcControlsReady) {
            ContainerMenuItemEntry* listOwner = (ContainerMenuItemEntry*)((long long (*)(ItemList* a))ItemList_GetSelectedItem)(menu->itemList);  // src: GUESS (low)
            ItemList_FillItemReference(&menu->rememberedSelection, listOwner);
        }
        menu->itemList->Update_Impl((TESObjectREFR*)(*(PlayerCharacter**)&g_pPlayer));
        return;
    }
L27:
    ContainerMenu_DoItemEquip(menu, pendingArg, target);
}

// sub_1409119d0  name: ContainerMenu::QuantitySliderOpen  // src: EXE (FxDelegate callback "QuantitySliderOpen" registered by sub_140910e90, vtable slot of that class)
// sub_1409119d0: flag-dependent dispatch on a[0x28]->[0x10] and a[0x18]->[0xB9] using two globals.
// static
long long ContainerMenu::QuantitySliderOpen(FxDelegateArgs* self /* src: GUESS (high) */) {
    SKD_FN(1409119d0);
    long long ret;  // src: GUESS (medium)
    char* owner = (char*)self->_handler;  // src: GUESS (medium) (object at +0x18 whose +0xB9 byte is tested)
    if (*((char*)self->_args + 0x10)) {
        ret = ControlMap_PopInputContext(ControlMap_pInstance, 3);  // src: GUESS (low)
        if (owner[0xb9]) {
            ret = BSInputManager_QUsingGamepad(g_Main_ctor_ptr);  // src: GUESS (low) (gamepad check; result reused as the return value)
            if (!(bool)ret)
                return ControlMap_PushInputContext(ControlMap_pInstance, 9);
        }
    } else {
        if (owner[0xb9] && !BSInputManager_QUsingGamepad(g_Main_ctor_ptr))
            ((ControlMap*)ControlMap_pInstance)->PopInputContext(9);
        return ControlMap_PushInputContext(ControlMap_pInstance, 3);
    }
    return ret;  // src: GUESS (low)
}

// sub_1409120d0  name: ContainerMenu::TransferItem  // src: LE_MAP (?TransferItem@ContainerMenu@@QAE_NPBVItemChange@@I_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1409120d0: container item transfer / equip handler
bool ContainerMenu::TransferItem(ContainerItemEntry* entry /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */, bool fromContainer /* src: GUESS (low) */) {
    SKD_FN(1409120d0);
    RefGuard_1409120d0 refGuard{nullptr};
    BSPointerHandleManagerInterface_GetSmartPointer(&ContainerMenu_hContainerRef, &refGuard.p);
    TESObjectREFR* refr = (TESObjectREFR*)(refGuard.p);  // src: GUESS (medium) (target ref from handle)
    bool result = refr != nullptr;  // src: GUESS (medium) (success flag returned)
    bool resultSaved = result;  // src: GUESS (low) (copy of result for later paths)
    if (!refr)
        return result;

    ExtraDataListNode* entryData = entry->extraList;  // src: GUESS (low) (entry payload pointer)
    if (entryData)
        entryData = entryData->next;

    ((void (*)(char*, void*, bool, void*))(*(PlayerCharacter_vtbl**)(*(PlayerCharacter**)&g_pPlayer))->PlayPickUpSound)(
        (char*)(*(PlayerCharacter**)&g_pPlayer), entry->boundObject, true, nullptr);

    if (fromContainer && entryData && ExtraDataList_GetItemDropper((long long)entryData) &&
        ((*((unsigned int*)ExtraDataList_GetItemDropper((long long)entryData) + 4) >> 11) & 1) == 0 &&
        ((*((unsigned int*)ExtraDataList_GetItemDropper((long long)entryData) + 4) >> 5) & 1) == 0) {
        PlayerCharacter* player = (*(PlayerCharacter**)&g_pPlayer);
        void** vtbl = *(void***)player;
        long long res = ExtraDataList_GetItemDropper((long long)entryData);
        ((void (*)(char*, long long, unsigned int, void*, bool))((const PlayerCharacter_vtbl*)vtbl)->PickUpObject)((char*)player, res, 1, nullptr, true);
        result = resultSaved;
    } else {
        if (ContainerMenu_eMode == 2 && !(*(PlayerCharacter**)&g_pPlayer)->AttemptPickpocket(refr, entry, count, fromContainer))
            return false;

        Actor* actorRef = nullptr;  // src: GUESS (medium) (set only for actor refs)
        if (refr->formType == FormType::kActorCharacter)
            actorRef = (Actor*)refr;

        if (fromContainer) {
            TESForm* owner;  // src: GUESS (medium) (owner of the container)
            if (actorRef)
                owner = refr->data.objectReference;
            else
                owner = refr->GetOwner();

            if (ContainerMenu_eMode == 2) {
                (*(PlayerCharacter**)&g_pPlayer)->AddPlayerAddItemEvent((char*)entry->boundObject, (TESFaction*)owner, refr, 3);
                unsigned int countCopy = count;  // src: GUESS (low) (by-ref copy for event)
                BSTEventSource_Event_SendEvent_153e0(ItemsPickpocketed_GetEventSource(), &countCopy);
            } else if (actorRef && actorRef->IsDead(false)) {
                (*(PlayerCharacter**)&g_pPlayer)->AddPlayerAddItemEvent((char*)entry->boundObject, (TESFaction*)owner, refr, 6);
            } else {
                (*(PlayerCharacter**)&g_pPlayer)->AddPlayerAddItemEvent((char*)entry->boundObject, (TESFaction*)owner, refr, 5);
                if (!*(bool*)&this->containerAccessed) {
                    char notifyBuf;  // src: GUESS (low) (out-param for event source)
                    BSTEventSource_Event_SendEvent_151a0(ChestsLooted_GetEventSource(), &notifyBuf);
                    *(bool*)&this->containerAccessed = true;
                }
            }

            int transferMode = 4;  // src: GUESS (medium) (value passed to transfer vtbl call)
            int mode = ContainerMenu_eMode;  // src: GUESS (medium) (global mode selector)
            if (mode == 3) {
                transferMode = 5;
            } else if ((unsigned int)(mode - 1) <= 1) {
                transferMode = 1;
                if (mode == 1) {
                    TESBoundObject* playerRefHandle = (*(PlayerCharacter**)&g_pPlayer)->data.objectReference;  // src: GUESS (medium) (player ref id)
                    if (ItemChange_GetItemOwnership((char*)entry) != playerRefHandle) {
                        unsigned int cost = refr->GetStealValue((void**)entry, count, fromContainer);  // src: GUESS (medium) (item value)
                        unsigned int amount = 1;  // src: GUESS (medium) (value delta, at least 1)
                        if (cost > 1)
                            amount = cost;
                        *(unsigned int*)&this->value += amount;
                    }
                }
            }

            PlayerCharacter* playerPtr = (*(PlayerCharacter**)&g_pPlayer);  // src: GUESS (low) (player pointer for vtbl call)
            void* entryHandle = entry->boundObject;  // src: GUESS (low) (entry handle)
            void** refrVtbl = *(void***)refr;  // src: GUESS (medium) (ref vtable)
            Opaque_1409120d0_extra* extra = (Opaque_1409120d0_extra*)InventoryListUtils_GetTransferExtra(entry, count, true);  // src: GUESS (low) (extra data for transfer)
            Opaque_1409120d0_outResult* outResult;  // src: GUESS (low) (out-param of transfer call)
            ((void (*)(char*, void**, void*, unsigned int, int, void*, char*, void*, void*))((const TESObjectREFR_vtbl*)refrVtbl)->RemoveItem)((char*)refr, (void**)&outResult, entryHandle, count, transferMode, extra, (char*)playerPtr, nullptr, nullptr);
            (*(void (**)(void*, char*))(*(void***)entry->boundObject + 0x4E))(entry->boundObject, (char*)refr);

            void* entryKey = entry->boundObject;  // src: GUESS (medium) (key searched in list)
            unsigned int idx = 0xFFFFFFFF;  // src: GUESS (medium) (index of key in list)
            unsigned int n = this->plantedPoisons.size;  // src: GUESS (medium) (list size)
            unsigned int i = 0;  // src: GUESS (medium) (loop index)
            if (n) {
                do {
                    if (idx != 0xFFFFFFFF)
                        break;
                    idx = i;
                    if (this->plantedPoisons.items[i] != entryKey)
                        idx = 0xFFFFFFFF;
                    ++i;
                } while (i < n);

                if (idx != 0xFFFFFFFF) {
                    if (n == 1) {
                        if (this->plantedPoisons.data)
                            this->plantedPoisons.size = 0;
                    } else {
                        BSTArrayBase_MoveItems(&this->plantedPoisons.size, (char*)this->plantedPoisons.data, idx, idx + 1, n - idx - 1, 8);
                        this->plantedPoisons.size -= 1;
                    }
                }
            }
        } else {
            if (ItemChange_IsQuestObject((char*)entry) && !ItemChange_IsMatchingQuestItem((long long)entry, (long long)refr)) {
                SendHUDMessage_ShowHUDMessage(sDropQuestItemWarning, nullptr, true);
                resultSaved = false;
            } else {
                int transferMode2 = 4;  // src: GUESS (medium) (transfer mode for this path)
                int mode2 = ContainerMenu_eMode;  // src: GUESS (medium) (global mode selector)
                if (mode2 == 3) {
                    transferMode2 = 5;
                } else {
                    unsigned int amount2 = 1;  // src: GUESS (medium) (value delta, at least 1)
                    if ((unsigned int)(mode2 - 1) <= 1)
                        transferMode2 = 1;
                    if (mode2 == 2) {
                        void* entryCopy = entry->boundObject;  // src: GUESS (low) (saved entry for list insert)
                        void* entryCopyPtr = entryCopy;  // src: GUESS (low) (alias of entryCopy)
                        if (entryCopy) {
                            RefGuard_1409120d0 handlerGuard{nullptr};
                            BSPointerHandleManagerInterface_GetSmartPointer(&ContainerMenu_hContainerRef, &handlerGuard.p);
                            float damage = 0.0f;  // src: GUESS (low) (float out-param)
                            Opaque_1409120d0_v38* containerRef = (Opaque_1409120d0_v38*)handlerGuard.p;
                            BGSEntryPoint_HandleEntryPoint(0x54, (Obj*)((*(PlayerCharacter**)&g_pPlayer)), (char*)containerRef, entryCopy, &damage);
                            if (damage > 0.0f) {
                                unsigned int slot;  // src: GUESS (low) (allocated slot index)
                                {
                                    IAllocatorFunctor fn{vtbl_1417e16e8, (char*)&this->plantedPoisons};
                                    slot = BSTArrayBase_AddUninitialized(&this->plantedPoisons.size, &fn, this->plantedPoisons.capacity, 8);
                                }
                                if (slot != 0xFFFFFFFF)
                                    this->plantedPoisons.items[slot] = entryCopyPtr;
                            }
                        }
                        mode2 = ContainerMenu_eMode;
                    }
                    if (mode2 == 1) {
                        unsigned int cost2 = refr->GetStealValue((void**)entry, count, false);  // src: GUESS (medium) (item value)
                        if (cost2 > 1)
                            amount2 = cost2;
                        *(unsigned int*)&this->value += amount2;
                    }
                }

                PlayerCharacter* playerPtr2 = (*(PlayerCharacter**)&g_pPlayer);  // src: GUESS (low) (player pointer for vtbl call)
                void* entryHandle2 = entry->boundObject;  // src: GUESS (low) (entry handle)
                void** playerVtbl = *(void***)playerPtr2;  // src: GUESS (medium) (player vtable)
                Opaque_1409120d0_extra2* extra2 = (Opaque_1409120d0_extra2*)InventoryListUtils_GetTransferExtra(entry, count, false);  // src: GUESS (low) (extra data for transfer)
                Opaque_1409120d0_outEntry* outEntry;  // src: GUESS (low) (out-param of transfer call)
                ((void (*)(char*, void**, void*, unsigned int, int, void*, char*, void*, void*))((const PlayerCharacter_vtbl*)playerVtbl)->RemoveItem)((char*)playerPtr2, (void**)&outEntry, entryHandle2, count, transferMode2, extra2, (char*)refr, nullptr, nullptr);
            }
            (*(void (**)(void*, char*))(*(void***)entry->boundObject + 0x4E))(entry->boundObject, (char*)(*(PlayerCharacter**)&g_pPlayer));
        }

        result = resultSaved;
        if (!resultSaved)
            return result;

        if (actorRef && actorRef->currentProcess) {
            actorRef->DispelWornItemEnchantments();
            actorRef->currentProcess->Update3DModel_Impl((long long*)actorRef);
        }
    }

    if (result && !this->pcControlsReady) {
        ContainerMenuItemEntry* notifyData = (ContainerMenuItemEntry*)ItemList_GetSelectedItem((char*)this->itemList);  // src: GUESS (low) (item list notify data)
        ((void (*)(void* a1, void* a2))ItemList_FillItemReference)(&this->rememberedSelection, notifyData);
    }

    return result;
}

// sub_1409126e0  name: ContainerMenu::SetCategoriesList  // src: LE_MAP (?SetCategoriesList@ContainerMenu@@IAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 14.5, gap 7.4)
// sub_1409126e0: builds SetCategoriesList FxResponseArgsList and invokes Scaleform callback
void ContainerMenu::SetCategoriesList() {
    SKD_FN(1409126e0);
    IMenu* self = (IMenu*)this;
    Provider_1409126e0 args;
    args.Push(GFxValue_1409126e0());

    RefGuard_1409126e0 ref;
    ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer)(&(*(unsigned int*)&ContainerMenu_hContainerRef), &ref.p);
    TESObjectREFR* refPtr = (TESObjectREFR*)(ref.p);  // src: GUESS (medium)
    long long displayName;  // src: GUESS (medium)
    if (refPtr) {
        // fresh lookup of the display name; cache it in DAT_1420ba9d8 otherwise reuse
        displayName = refPtr->GetDisplayFullName();
        g_ContainerMenu_SetCategoriesList_qword = displayName;
    } else {
        displayName = g_ContainerMenu_SetCategoriesList_qword;
    }

    if ((*(unsigned int*)&ContainerMenu_eMode) == 3) {
        ItemList_AddCategories((FxResponseArgsList*)&args, (const char*)displayName, true);
    } else {
        args.Push(GFxValue_1409126e0(displayName));
        args.Push(GFxValue_1409126e0(kDouble_1047552));
        args.Push(GFxValue_1409126e0(true));
    }

    args.Push(GFxValue_1409126e0(str_Empty_19));
    args.Push(GFxValue_1409126e0(0.0));
    args.Push(GFxValue_1409126e0(true));

    typedef long long (*Fn2f0b30)(char*);
    long long categoryData = ((Fn2f0b30)TESObjectREFR_GetBaseFullName)(g_pPlayer);  // src: GUESS (low)
    ItemList_AddCategories((FxResponseArgsList*)&args, (const char*)categoryData, false);
    // invoke the Scaleform callback (FxValue_AssignAndInvokeCall)
    ((void (*)(void* ctx, void* val, Provider_1409126e0* prov, void* unused))FxValue_AssignAndInvokeCall)(self->uiMovie, "SetCategoriesList", &args, nullptr);
}

// sub_1409112b0  name: ContainerMenu::UpdateItem3D  // src: EXE (FxDelegate callback "UpdateItem3D" registered by sub_140910e90, vtable slot of that class)
// sub_1409112b0: conditional dispatch on a1->+0x18 / a1->+0x28 flag, tail-calling sub_14093e1c0 or sub_14093ddd0 with the global DAT_1432309f8.
void ContainerMenu::UpdateItem3D() {
    SKD_FN(1409112b0);
    FxDelegateArgs* self /* src: GUESS (medium) */ = (FxDelegateArgs*)this;
    FxDelegateArgs* obj = self;  // src: GUESS (medium) byte-offset access, kept as char*
    Struct_1409112b0_owner* owner = (Struct_1409112b0_owner*)obj->_handler;  // src: GUESS (low) object at +0x18
    if (!owner)
        return;
    Struct_1409112b0* flagHolder = (Struct_1409112b0*)obj->_args;  // src: GUESS (low) holds the flag at +0x10
    if (!flagHolder->unk10) {
        g_pInventory3DManager->UnloadInventoryItem();
        return;
    }
    Struct_140901360* loadedItem = (Struct_140901360*)((long long (*)(ItemList* p))ItemList_GetSelectedItem)((ItemList*)owner->itemList);  // src: GUESS (medium) lookup result from owner+0x48
    if (!loadedItem)
        return;
    if (!loadedItem->inventoryEntry)
        return;
    Inventory3DManager_LoadInventoryItem_3ddd0(g_pInventory3DManager, (InventoryEntryData*)loadedItem->inventoryEntry);  // retail rdx = v2->+8
}

// sub_140912a80  name: ContainerMenu::RefreshItemList  // src: GUESS (confidence: medium) (rebuilds item list from player and container, sorts by sortType, invokes InvalidateListData on movie)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140912a80: BarterMenu item list refresh, sort, and Scaleform InvalidateListData invoke
void ContainerMenu::RefreshItemList() {
    SKD_FN(140912a80);
    ContainerMenu* menu = (ContainerMenu*)this;
    if (menu->updatedObjects.size != 0) {
        sub_140913150(menu);
    } else {
        RefGuard_140912a80 refGuard;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer(&ContainerMenu_hContainerRef, &refGuard.p);
        TESForm* refForm = (TESForm*)(refGuard.p);  // src: GUESS (medium)

        AddCtx ctx;  // src: GUESS (medium)
        ctx.ref = (char*)refForm;
        ctx.mode = ContainerMenu_eMode;
        if (refForm) {
            Actor* actor = (Actor*)((refForm->formType == FormType::kActorCharacter) ? ((char*)refForm) : nullptr);  // src: GUESS (medium)
            if (actor) {
                ctx.faction = actor->RequestDetectionLevel((Actor*)g_pPlayer, 3);
            } else {
                ctx.faction = 0;
            }
        } else {
            ctx.faction = 0;
        }

        if (refForm && TESObjectREFR_GetContainer((char*)refForm)) {
            TESContainer* inv = TESObjectREFR_GetContainer((char*)refForm);  // src: GUESS (low)
            ctx.invFlag = TESContainer_GetBlockStolenItems((char*)inv);
        } else {
            ctx.invFlag = 0;
        }

        ItemList_ClearItems((char*)menu->itemList);
        ctx.isContainer = 0;
        Opaque_140912a80_pPlayer* pPlayer = (Opaque_140912a80_pPlayer*)TESObjectREFR_GetInventoryChanges(g_pPlayer);  // src: GUESS (medium)
        InventoryListUtils_AddAllItems((*(void**)&menu->itemList), (void**)pPlayer, &ctx);
        ctx.isContainer = 1;
        InventoryChanges* pCont = TESObjectREFR_MakeInventoryChanges((long long)refForm);  // src: GUESS (medium)
        InventoryListUtils_AddAllItems((*(void**)&menu->itemList), pCont, &ctx);
    }

    ContainerMenu_UpdateDroppedItems(menu);
    if (menu->updatedObjects.data != nullptr) {
        BSTArrayHeapAllocator_Deallocate(&menu->updatedObjects.data);
        menu->updatedObjects.size = 0;
    }

    int sortType = (*(int*)&menu->sortType);  // src: GUESS (medium)
    switch (sortType) {
    case 0: {
        Temp56 temp56;  // src: GUESS (low)
        ItemList_Update_ByFilter((*(void**)&menu->itemList), temp56.buf);
        break;
    }
    case 1:
    case 2: {
        bool sortDesc = (sortType != 2);  // src: GUESS (low)
        ItemList_140912a80* itemList = (ItemList_140912a80*)menu->itemList;  // src: GUESS (medium)
        GFxValue_ObjectInterface_RemoveElements(itemList->unk20, itemList->unk30, 0, -1);
        unsigned int n = itemList->count;  // src: GUESS (low)
        if (n > 1) {
            ItemList_SortItemsByName((long long*)&itemList->items, (long long)&sortDesc, 0, n - 1);
            n = itemList->count;
        }
        char** it = n ? itemList->items : nullptr;  // src: GUESS (low)
        for (;;) {
            unsigned int c = itemList->count;  // src: GUESS (low)
            char** end = c ? (itemList->items + c) : nullptr;  // src: GUESS (low)
            if (it == end)
                break;
            GFxValue_ObjectInterface_PushBack(itemList->unk20, itemList->unk30, *it + 0x18);
            ++it;
        }
        itemList->flag50 = 0;
        break;
    }
    case 3:
    case 4: {
        bool sortDesc = (sortType != 4);  // src: GUESS (low)
        ItemList_140912a80* itemList = (ItemList_140912a80*)menu->itemList;  // src: GUESS (medium)
        GFxValue_ObjectInterface_RemoveElements(itemList->unk20, itemList->unk30, 0, -1);
        unsigned int n = itemList->count;  // src: GUESS (low)
        char** first = n ? itemList->items : nullptr;  // src: GUESS (low)
        char** last = n ? (first + n) : nullptr;  // src: GUESS (low)
        size_t idx = 0;  // src: GUESS (low)
        size_t cnt = ((uintptr_t)last - (uintptr_t)first + 7) >> 3;  // src: GUESS (low)
        if (first > last)
            cnt = 0;
        if (cnt) {
            do {
                ItemList_CalcItemWeight((char*)&sortDesc, *first);
                ++first;
                ++idx;
            } while (idx != cnt);
            n = itemList->count;
        }
        if (n > 1) {
            ItemList_QuickSort((long long*)&itemList->items, (long long)&sortDesc, 0, n - 1);
            n = itemList->count;
        }
        char** it = n ? itemList->items : nullptr;  // src: GUESS (low)
        for (;;) {
            unsigned int c = itemList->count;  // src: GUESS (low)
            char** end = c ? (itemList->items + c) : nullptr;  // src: GUESS (low)
            if (it == end)
                break;
            GFxValue_ObjectInterface_PushBack(itemList->unk20, itemList->unk30, *it + 0x18);
            ++it;
        }
        itemList->flag50 = 0;
        break;
    }
    case 5:
    case 6: {
        bool sortDescAlt = (sortType != 6);  // src: GUESS (low)
        ItemList_140912a80* itemList = (ItemList_140912a80*)menu->itemList;  // src: GUESS (medium)
        GFxValue_ObjectInterface_RemoveElements(itemList->unk20, itemList->unk30, 0, -1);
        unsigned int n = itemList->count;  // src: GUESS (low)
        char** first = n ? itemList->items : nullptr;  // src: GUESS (low)
        char** last = n ? (first + n) : nullptr;  // src: GUESS (low)
        size_t idx = 0;  // src: GUESS (low)
        size_t cnt = ((uintptr_t)last - (uintptr_t)first + 7) >> 3;  // src: GUESS (low)
        if (first > last)
            cnt = 0;
        if (cnt) {
            do {
                ItemList_CalcItemValue(&sortDescAlt, *first);
                ++first;
                ++idx;
            } while (idx != cnt);
            n = itemList->count;
        }
        if (n > 1) {
            ItemList_SortItemsByValue((__int64*)&itemList->items, (__int64)&sortDescAlt, 0, n - 1);
            n = itemList->count;
        }
        char** it = n ? itemList->items : nullptr;  // src: GUESS (low)
        for (;;) {
            unsigned int c = itemList->count;  // src: GUESS (low)
            char** end = c ? (itemList->items + c) : nullptr;  // src: GUESS (low)
            if (it == end)
                break;
            GFxValue_ObjectInterface_PushBack(itemList->unk20, itemList->unk30, *it + 0x18);
            ++it;
        }
        itemList->flag50 = 0;
        break;
    }
    default:
        break;
    }

    Visitor51 visitor;  // src: GUESS (medium)
    visitor.isMode3 = (ContainerMenu_eMode == 3);
    DisableHeavyItemsFunc_FindEncumbrance((char*)&visitor, &ContainerMenu_hContainerRef);

    FilterArg filterArg;  // src: GUESS (medium)
    filterArg.isMode3 = (ContainerMenu_eMode == 3);
    filterArg.handle = ContainerMenu_hContainerRef;

    ItemList_140912a80* enabledList = (ItemList_140912a80*)menu->itemList;  // src: GUESS (low)
    if (!enabledList->flag50) {
        unsigned int n = enabledList->count;
        if (n) {
            char** it = enabledList->items;
            for (char** end = it + n; it != end; ++it) {
                if ((unsigned int)ItemList_SetEntryEnabled((char*)&visitor, *it) != 1)
                    break;
            }
        }
    }

    ItemList_140912a80* stealList = (ItemList_140912a80*)menu->itemList;  // src: GUESS (low)
    if (!stealList->flag50) {
        ItemList_SetStealingFlags((char*)&stealList->items, (char*)&filterArg);
    }

    Temp57 temp57;  // src: GUESS (low)
    ItemList_140912a80* classList = (ItemList_140912a80*)menu->itemList;  // src: GUESS (low)
    if (!classList->flag50) {
        unsigned int n = classList->count;
        if (n) {
            char** it = classList->items;
            for (char** end = it + n; it != end; ++it) {
                if ((unsigned int)BestInClass_AddItem((long long)temp57.buf, (long long)*it) != 1)
                    break;
            }
        }
    }
    BestInClassEquipment_MarkItems(temp57.buf);

    if (!(*(unsigned char*)&menu->pcControlsReady)) {
        ItemList_FindSelectedItem(&menu->rememberedSelection, &menu->uiMovie, (*(void**)&menu->itemList));
    }

    ItemList_140912a80* refreshList = (ItemList_140912a80*)menu->itemList;  // src: GUESS (low)
    Provider_140912a80 prov;  // src: GUESS (medium)
    prov.vtbl = vtbl_14196f560;
    EHVectorConstructorIterator(
        prov.args,
        0x18,
        1,
        (void(__cdecl*)(void*))GFxValue_ctor_75550,
        (void(__cdecl*)(void*))GFxValue_Release);
    prov.count = 1;
    ((void (*)(void* ctx, const char* val, Provider_140912a80* prov, void* unused))FxValue_AssignAndInvokeCall)(refreshList->movieView, "InvalidateListData", &prov, nullptr);
    CRT_EHVectorDestructorIterator(prov.args, 0x18, 1, (void (*)(void*))GFxValue_Release);
}

// sub_140913020  name: ContainerMenu::AttemptPickpocket  // src: GUESS (confidence: low) (calls RequestDetectionLevel on a character target, then MakeInventoryChanges, then releases the reso)
// sub_140913020: resolve handle, type-dispatch calls on a1+0x48 owner, then refcount release of resolved object.
long long ContainerMenu::AttemptPickpocket() {
    SKD_FN(140913020);
    Struct_140913020_menu* menu /* src: GUESS (low) */ = (Struct_140913020_menu*)this;
    Rec rec;  // src: GUESS (low)
    TESForm* resolved = 0;  // src: GUESS (medium)
    ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer)(&ContainerMenu_hContainerRef, &resolved);
    TESForm* form = resolved;  // src: GUESS (medium)
    rec.v9 = (long long)resolved;
    rec.v10 = ContainerMenu_eMode;
    rec.v11 = 0;
    if (form) {
        Actor* actor = (Actor*)((form->formType == FormType::kActorCharacter) ? ((char*)form) : 0);  // src: GUESS (medium)
        if (actor)
            rec.v11 = actor->RequestDetectionLevel((Actor*)g_pPlayer, 3);
    }
    if (form && ((TESContainer * (*)(TESObjectREFR * self)) TESObjectREFR_GetContainer)((TESObjectREFR*)form)) {
        TESContainer* subObj = ((TESContainer * (*)(TESObjectREFR * self)) TESObjectREFR_GetContainer)((TESObjectREFR*)form);  // src: GUESS (low)
        rec.v13 = ((unsigned int (*)(TESContainer* a))TESContainer_GetBlockStolenItems)(subObj);
    } else {
        rec.v13 = 0;
    }
    ((void (*)(ItemList* a))ItemList_ClearItems)((ItemList*)menu->itemList);
    rec.v12 = 0;
    unsigned long long handle = ((unsigned long long (*)(char* a))TESObjectREFR_GetInventoryChanges)((char*)g_pPlayer);  // src: GUESS (low)
    ((long long (*)(char* a, void* b, void* c))InventoryListUtils_AddAllItems)((char*)menu->itemList, (void*)handle, &rec);
    rec.v12 = 1;
    InventoryChanges* inventoryChanges = TESObjectREFR_MakeInventoryChanges((long long)form);  // src: GUESS (medium)
    long long result = ((long long (*)(char* a, void* b, void* c))InventoryListUtils_AddAllItems)((char*)menu->itemList, inventoryChanges, &rec);  // src: GUESS (low)
    if (form) {
        unsigned refCount = _InterlockedExchangeAdd((volatile long*)((Struct_140913020_form*)form)->refCount, -1) - 1;  // src: GUESS (medium)
        result = refCount;
        if ((refCount & 0x3ff) == 0) {
            char* obj = (char*)((Struct_140913020_form*)form)->handleRefObject;  // src: GUESS (low)
            return ((long long (*)(char*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);
        }
    }
    return result;
}

// sub_140913150  name: ContainerMenu::UpdatePickpocketItems  // src: GUESS (confidence: low) (both inventories of the menu: refresh each item sub_140903920, then sub_140913fe0 for the player's and the container's entry with the detection level of the owner)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140913150: for every list of the menu (+0x60, count +0x70): sub_140903920, then sub_140913fe0 with the entry of the
// player (flag 0) and of the target reference DAT_143256180 (flag 1).
// Read line by line against the retail asm (2026-11-25); it was a trap stub.
void ContainerMenu::UpdatePickpocketItems() {
    SKD_FN(140913150);
    uint32_t count0 = this->updatedObjects.size;
    __int64* removeCursor = count0 ? (long long*)this->updatedObjects.data : nullptr;
    for (;;) {
        uint32_t c = this->updatedObjects.size;
        __int64* end = c ? ((long long*)this->updatedObjects.data + c) : nullptr;
        if (removeCursor == end)
            break;
        __int64 val = *removeCursor;
        ItemList_RemoveItems(this->itemList, &val);
        ++removeCursor;
    }

    TESObjectREFR* rawRef = nullptr;
    ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer)(&ContainerMenu_hContainerRef, &rawRef);
    RefrGuard guard;
    TESObjectREFR* ref = rawRef;  // src: GUESS (confidence: medium) (read off the code: ref -> TESObjectREFR)
    guard.p = (char*)ref;

    CallContext ctx;
    ctx.ref = (char*)ref;
    ctx.f8 = ContainerMenu_eMode;

    if (ref) {
        Actor* actor = (Actor*)((ref->formType == 0x3E) ? ref : nullptr);
        if (actor) {
            ctx.fc = actor->RequestDetectionLevel((Actor*)g_pPlayer, 3);
        } else {
            ctx.fc = 0;
        }
    } else {
        ctx.fc = 0;
    }

    if (ref && ref->GetContainer()) {
        TESContainer* sub = ref->GetContainer();
        ctx.flag1 = ((unsigned int (*)(TESContainer* a))TESContainer_GetBlockStolenItems)(sub);
    } else {
        ctx.flag1 = 0;
    }

    uint32_t count1 = this->updatedObjects.size;
    void** entryCursor = count1 ? this->updatedObjects.items : nullptr;
    for (;;) {
        uint32_t c = this->updatedObjects.size;
        void** end = c ? (this->updatedObjects.items + c) : nullptr;
        if (entryCursor == end)
            break;
        ctx.flag0 = 0;
        InventoryChanges* playerChanges = (InventoryChanges*)((void* (*)(char* a))TESObjectREFR_GetInventoryChanges)(g_pPlayer);  // src: GUESS (low)
        ProcessFilteredOwnerEntries(this->itemList, playerChanges, *entryCursor, &ctx);
        ctx.flag0 = 1;
        InventoryChanges* refChanges = (InventoryChanges*)((void* (*)(char* a))TESObjectREFR_GetInventoryChanges)((char*)ref);  // src: GUESS (low)
        ProcessFilteredOwnerEntries(this->itemList, refChanges, *entryCursor, &ctx);
        ++entryCursor;
    }
}
