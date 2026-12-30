// GiftMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GiftMenu.h
#include "types/GRefCountImplCore.h"
#include "polymorphic_object.h"
#include "types/UIMessage.h"
#include "types/BSScaleformManager.h"
#include "types/UIBlurManager.h"
#include "types/Inventory3DManager.h"
#include "types/MemoryManager.h"
#include "types/UIMessageQueue.h"
#include "types/ItemList.h"
#include "types/IMenu.h"
#include <windows.h>
#include "types/GiftMenu.h"
#include <stdint.h>
#include "types/ItemCard.h"
#include <intrin.h>
#include <stddef.h>
#include <new>
#include "types/TESObjectREFR.h"
#include "types/UserEvents.h"
#include "skd_ints.h"
#include "types/InterfaceStrings.h"
#include "types/Actor.h"
#include "types/NiRefObject.h"
#include "types/Struct_14022af40.h"
#include "types/PlayerCharacter.h"
#include "types/TESBoundObject.h"
#include "types/InventoryEntryData.h"
#include "types/Struct_140228200.h"
#include "types/FxDelegateArgs.h"
#include "types/TESForm.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
#include "types/Struct_1409112b0.h"
#include "types/ControlMap.h"
#include "types/_nested.h"

namespace {
// Struct_14092ed20_evtData_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14092ed20_evtData_2 {
    unsigned char _pad_0[0x18];
    unsigned char userEvent[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14092ed20_evtData_2) == 0x20, "Struct_14092ed20_evtData_2 layout");
}

namespace {
// Struct_14092ed20_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14092ed20_holder {
    unsigned long long unk00;           // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14092ed20_holder) == 0x10, "Struct_14092ed20_holder layout");
}

namespace {
// Struct_140930040_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140930040_refObj {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140930040_refObj) == 0x10, "Struct_140930040_refObj layout");
}

namespace {
// Struct_14092ed20_eventTarget: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14092ed20_eventTarget {
    unsigned char _pad_0[0x18];
    unsigned long long targetTag;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_14092ed20_eventTarget) == 0x20, "Struct_14092ed20_eventTarget layout");
}

namespace {
// Struct_14092ed20_evtData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14092ed20_evtData {
    unsigned char _pad_0[0x10];
    unsigned long long targetId;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14092ed20_evtData) == 0x18, "Struct_14092ed20_evtData layout");
}

// Opaque_14092ed20_heldIface: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14092ed20_heldIface;

// Opaque_14092ed20_itemCardCtx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14092ed20_itemCardCtx;

namespace {
// Struct_14092ed20_evt: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14092ed20_evt {
    unsigned char _pad_0[0x10];
    unsigned int sourceHandle;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned long long itemKey;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_14092ed20_evt) == 0x20, "Struct_14092ed20_evt layout");
}
struct VObj;
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
struct Struct_140cf5a40;
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" bool GFxValue_ObjectInterface_GetMember(Struct_140cf5a40* ctx, VObj* obj, void* x, char* var, bool flag);
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" void SendHUDMessage_PushHUDMode(char* a);  // 140935090
extern "C" char DAT_141975538[];
extern "C" BSScaleformManager* DAT_14369b060;
extern "C" UIBlurManager* DAT_143230018;
namespace {
struct Pending {
    void* ctxObj;  // src: GUESS (medium) first field passed to the release call
    int releaseFlags;  // src: GUESS (medium) bit 0x40 gates the release
    void* releaseArg;  // src: GUESS (low) third argument of the release call
    ~Pending() {
        if ((releaseFlags & 0x40) != 0)
            GFxValue_ObjectInterface_ObjectRelease(ctxObj, (char*)&ctxObj, (int*)releaseArg);
    }
};
}
extern "C" char DAT_14196f478[];
extern "C" void SendHUDMessage_PopHUDMode(char* a);  // 1409350a0
extern "C" void UIBlurManager_DecrementBlurCount(char* a);  // 14098caa0
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
namespace {
struct Guard {
    ~Guard() {}
};
}
namespace {
struct VObj_14092ed20;
struct Provider;

struct GFxVal {
    void* pInterface;
    uint32_t type;
    uint32_t pad;
    uint64_t value;
};

struct FxRespArgs0 {
    void* vftable;
    GFxVal vals[1];
    uint32_t index;
    uint32_t pad;
};

struct FxRespArgs2 {
    void* vftable;
    GFxVal vals[3];
    uint32_t index;
    uint32_t pad;
};

struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    __forceinline ~TagScope() { *slot = old; }
};
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void* vtbl_1417e16e8[];
extern "C" double DAT_141839ea8;
extern "C" void* vtbl_14196f398[];
extern "C" void* vtbl_14196f548[];
extern "C" void* vtbl_14196f560[];
extern "C" double DAT_141971bd8;
extern "C" float DAT_141b5be28;
extern "C" unsigned char DAT_1420bac10;
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" UserEvents* DAT_1432048d0;  // class: UserEvents (qw1: typed_globals.csv)
extern "C" uint32_t DAT_143230774;
extern "C" Inventory3DManager* DAT_1432309f8;  // class: Inventory3DManager (te: singleton (methods retail calls on it))
extern "C" uint64_t DAT_143256670;
extern "C" uint64_t DAT_143256678;
extern "C" uint64_t DAT_143256680;
extern "C" uint32_t DAT_143256688;
extern "C" void* DAT_143256690;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" void* GFxValue_ctor_75550(char* self);  // 140575550
extern "C" unsigned GFxValue_Release(char* self);  // 140575960
extern "C" void ItemList_ClearItems(char* self);  // 140904f70
extern "C" void GiftMenu_SetCategoriesList(IMenu* self);  // 140930100
extern "C" void GiftMenu_UpdatePlayerInfo(IMenu* self);  // 140930290
extern "C" void GiftMenu_UpdateItemList(char* self);  // 140930390
extern "C" unsigned char Inventory3DManager_ToggleItemZoom(char* self);  // 14093e2a0
extern "C" unsigned char ItemMenu_InvokeSelectCategory(char* a1, double category);  // 140942370
extern "C" double GetItemCategoryIndex(void* filterName);  // 140942450
extern "C" void* ItemCard_ctor(char* outRec, void** srcRef);  // 140947110
extern "C" void Menu_SendUserEvent(void* a1, unsigned char flag);  // 14098e7b0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" bool BSTArrayBase_InsertUninitialized(unsigned* count, void** alloc, char* data, unsigned cap, unsigned index, int elem);  // 140ce0ab0
extern "C" long RefCountImpl_AddRef(char* self);  // 140cf31e0
extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void** self, char* slot2, long long extra, const char* name, char* recs, unsigned count, char resolve);  // 140cf6160
extern "C" void GFxValue_ObjectInterface_ObjectAddRef(void* /*unused*/, char* tag, int* obj);  // 140cf6830
extern "C" void FxValue_AssignAndInvokeCall(void* ctx, void* val, Provider* prov, void* unused);  // 14117a9d0
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" unsigned DAT_14325668c;
extern "C" char DAT_1432565c0;
extern "C" void* DAT_1432565b8;
struct InventoryEntryData;
struct ItemList;
struct TESBoundObject;
struct TESForm;
struct TESObjectREFR;
namespace {
// Struct_14092fb30_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14092fb30_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14092fb30_unk20) == 0x10, "Struct_14092fb30_unk20 layout");
}
namespace {
// Struct_14092fb30_ownerActor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14092fb30_ownerActor {
    unsigned char _pad_0[0x50];
    unsigned char updatePending;  // 50  src: GUESS (low) (field of ItemList)
    unsigned char _pad_51[0x7];
};
static_assert(sizeof(Struct_14092fb30_ownerActor) == 0x58, "Struct_14092fb30_ownerActor layout");
}
namespace {
// Struct_14092fb30_pairRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14092fb30_pairRef {
    unsigned char _pad_0[0x20];
    Struct_14092fb30_unk20* unk20;      // 20
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14092fb30_pairRef) == 0x30, "Struct_14092fb30_pairRef layout");
}
namespace {
// Struct_14092fb30_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14092fb30_owner {
    unsigned char _pad_0[0x48];
    Struct_14092fb30_ownerActor* ownerActor;  // 48  src: GUESS (low)
    unsigned char _pad_50[0x20];
    int totalValueTransferred;  // 70  src: GUESS (low) (field of GiftMenu)
    unsigned char _pad_74[0x4];
};
static_assert(sizeof(Struct_14092fb30_owner) == 0x78, "Struct_14092fb30_owner layout");
}
namespace {
struct TagScope_14092fb30 {
    unsigned* slot;
    unsigned old;
    TagScope_14092fb30(unsigned* s, unsigned v) : slot(s) {
        old = *s;
        *s = v;
    }
    ~TagScope_14092fb30() { *slot = old; }
};
}
extern "C" InventoryEntryData* ItemList_GetSelectedEntry(ItemList* p);  // 140905370
extern "C" void* DisableHeavyItemsFunc_ctor(void* out, void* a, void* b);  // 14090f790
extern "C" char DisableHeavyItemsFunc_IsItemTooHeavy(void* self, TESForm* a, int v, char f, void* p);  // 14090f7d0
extern "C" TESForm* ExtraDataList_GetOwner(void* self);  // 140164570
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(void* handle, void* out);  // 14018ff80
extern "C" void SendUIMessage_SendInventoryUpdateMessage(TESObjectREFR* a, const TESBoundObject* b);  // 14098dea0
extern "C" PlayerCharacter* DAT_143230778;
extern "C" unsigned DAT_14369a278;
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" char DAT_141975580[];
extern "C" char DAT_1418f4e60[];
extern "C" char DAT_14196f460[];
namespace {
struct TagScope_140931020 {
    unsigned old;
    TagScope_140931020() {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = 0x46;
    }
    ~TagScope_140931020() { core1_tlsAllocTag = old; }
};
}
struct Inventory3DManager;
namespace {
// Struct_14092f9b0_itemData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14092f9b0_itemData {
    unsigned char _pad_0[0x48];
    void* itemList;  // 48  src: GUESS (low) (field of GiftMenu)
};
static_assert(sizeof(Struct_14092f9b0_itemData) == 0x50, "Struct_14092f9b0_itemData layout");
}
extern "C" void Inventory3DManager_LoadInventoryItem_3ddd0(Inventory3DManager*, InventoryEntryData*);  // 14093ddd0
extern "C" ControlMap* DAT_1431a5690;
extern "C" void* DAT_143204b30;
extern "C" long long ControlMap_PopInputContext(void* self, int x);  // 140cef980
extern "C" long long ControlMap_PushInputContext(void* self, int x);  // 140cef8a0
extern "C" bool BSInputManager_QUsingGamepad(void* self);  // 140cf97b0

// sub_14092eb30  name: GiftMenu::GiftMenu  // src: LE_MAP (??0GiftMenu@@QAE@XZ, matched within its source file (tools: small pool), confidence: medium: score 19.5, gap 5.1)
// GiftMenu ctor: base init, member setup, load "GiftMenu" movie, bind Menu_mc, check bPCControlsReady, cleanup.
GiftMenu* GiftMenu::Construct() {
    SKD_FN(14092eb30);
    this->IMenu::Construct();
    *(void**)this = GiftMenu_vftable;
    *(void**)&this->root = 0;
    this->root.type = 0;
    this->itemList = 0;
    this->itemCard = 0;
    BSTArrayHeapAllocator_ctor((char*)&this->changedObjects);
    BSTArrayBase_ctor((char*)&this->changedObjects.size);
    *(void**)&this->totalValueTransferred = 0;
    this->pcControlsReady = false;
    this->menuFlags = 0xa489;
    BSScaleformManager_pInstance->LoadMovie(this, &this->uiMovie, "GiftMenu", 3, 0.0f);
    this->inputContext = 3;
    {
        Pending g;
        g.ctxObj = 0;
        g.releaseFlags = 0;
        char* obj = (char*)this->uiMovie;  // src: GUESS (medium) movie view used for the MovieView vcall
        // vcall slot 0x88 / 8 = 17 on the movie view: binds the "Menu_mc" clip into this->root
        (*(void (**)(void*, void*, const char*))(*(char**)obj + 0x88))(obj, &this->root, "Menu_mc");
        if (GFxValue_ObjectInterface_GetMember((Struct_140cf5a40*)*(void***)(&this->root), (VObj*)this->root.value, "bPCControlsReady",
                                               (char*)&g.ctxObj, ((int)this->root.type & 0x8f) == 8))
            this->pcControlsReady = true;
        SendHUDMessage_PushHUDMode("InventoryMode");
        g_pUIBlurManager->IncrementBlurCount();
    }
    return this;
}

// sub_14092ec70  name: GiftMenu::~GiftMenu  // src: LE_MAP (??1GiftMenu@@UAE@XZ, matched within its source file (tools: small pool), confidence: medium: score 11.0, gap 7.9)
// sub_14092ec70: GiftMenu teardown (vtable set, InventoryMode setup, holder/field release, tail-call base dtor).
void GiftMenu::Destruct() {
    SKD_FN(14092ec70);
    Guard g;
    // vtable must be set before base/member teardown calls
    (*(void**)this) = GiftMenu_vftable;
    SendHUDMessage_PopHUDMode(str_InventoryMode);
    UIBlurManager_DecrementBlurCount((char*)g_pUIBlurManager);
    if (this->changedObjects.data) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->changedObjects);
        this->changedObjects.size = 0;
    }
    BSTArrayBase_dtor_e0ca0();
    BSTArrayHeapAllocator_dtor();
    // bit 6 of the flags at 0x38 (inside root's range) gates release of the GFx value
    if ((this->root.type >> 6) & 1) {
        GFxValue_ObjectInterface_ObjectRelease(this->root.objectInterface, (char*)&this->root, (int*)this->root.value);
        this->root.objectInterface = 0;
    }
    this->IMenu::Destruct();
}

// sub_14092ed20  name: GiftMenu::ProcessMessage  // src: COMMONLIB (vtable slot 0x4: UI_MESSAGE_RESULTS ProcessMessage(UIMessage& a_message) override)
// sub_14092ed20: BarterMenu::ProcessMessage
__int64 GiftMenu::ProcessMessage(UIMessage* message /* src: GUESS (medium) message payload */) {
    SKD_FN(14092ed20);
    GiftMenu* const self_ = this;
    TagScope tag(&core1_tlsAllocTag, 0x46);
    unsigned int res = 0;

    switch (message->type) {
    case 1: {
        g_pInventory3DManager->Begin3D(1);
        GFxVal invResult;  // src: GUESS (medium) GetMember output
        invResult.pInterface = nullptr;
        invResult.type = 0;
        void* movie = self_->uiMovie;
        (*(void(__fastcall**)(void*, const char*, GFxVal*, void*, uint32_t))(*(uint64_t*)movie + 0xB8))(
            movie, "_root.GetInventoryItemList", &invResult, nullptr, 0);

        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ItemList* itemListObj = (ItemList*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, false);  // src: GUESS (medium) allocated item list
        if (itemListObj) {
            GRefCountImplCore* movieRef = (GRefCountImplCore*)self_->uiMovie;  // src: GUESS (medium) movie handle copy
            if (movieRef) {
                RefCountImpl_AddRef((char*)movieRef);
                movieRef = (GRefCountImplCore*)self_->uiMovie;
            }
            itemListObj->view = movieRef;
            GFxVal* entrySlot = (GFxVal*)&itemListObj->root;  // src: GUESS (medium) entry value slot
            entrySlot->pInterface = nullptr;
            entrySlot->type = 0;
            itemListObj->entryList.objectInterface = 0;
            itemListObj->entryList.type = 0;
            BSTArrayHeapAllocator_ctor((char*)&itemListObj->items);
            BSTArrayBase_ctor((char*)&itemListObj->items.size);
            itemListObj->updatePending = 0;

            GFxVal tmpEntry;  // src: GUESS (low) temporary value
            tmpEntry.pInterface = nullptr;
            tmpEntry.type = 0;
            if (entrySlot != &invResult) {
                if ((entrySlot->type & 0x40) != 0) {
                    GFxValue_ObjectInterface_ObjectRelease(entrySlot->pInterface, (char*)entrySlot, (int*)entrySlot->value);
                    entrySlot->pInterface = nullptr;
                }
                entrySlot->type = invResult.type;
                entrySlot->value = invResult.value;
                if ((invResult.type & 0x40) != 0) {
                    Opaque_14092ed20_heldIface* heldIface = (Opaque_14092ed20_heldIface*)invResult.pInterface;  // src: GUESS (low) refcounted interface
                    entrySlot->pInterface = heldIface;
                    GFxValue_ObjectInterface_ObjectAddRef(heldIface, (char*)entrySlot, (int*)invResult.value);
                }
            }
            GFxValue_ObjectInterface_GetMember((Struct_140cf5a40*)invResult.pInterface, (VObj*)invResult.value, "entryList", (char*)&itemListObj->entryList, (invResult.type & 0x8F) == 8);
            if ((tmpEntry.type & 0x40) != 0)
                GFxValue_ObjectInterface_ObjectRelease(tmpEntry.pInterface, (char*)&tmpEntry, (int*)tmpEntry.value);
        } else {
            itemListObj = nullptr;
        }
        self_->itemList = itemListObj;

        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Opaque_14092ed20_itemCardCtx* itemCardCtx = (Opaque_14092ed20_itemCardCtx*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x40, 0, false);  // src: GUESS (medium) allocated item card
        void* itemCardObj = itemCardCtx ? ItemCard_ctor((char*)itemCardCtx, &this->uiMovie) : nullptr;  // src: GUESS (low)
        *(void**)&self_->itemCard = itemCardObj;

        FxRespArgs2 respArgs;  // src: GUESS (medium) SetMenuInfo argument pack
        respArgs.vftable = vtbl_14196f548;
        EHVectorConstructorIterator(respArgs.vals, 0x18, 3, (void(__cdecl*)(void*))GFxValue_ctor_75550, (void(__cdecl*)(void*))GFxValue_Release);

        GFxVal boolVal;  // src: GUESS (medium) boolean argument
        boolVal.pInterface = nullptr;
        boolVal.type = 2;
        *(uint8_t*)&boolVal.value = (GiftMenu_hSourceRef == hPlayer);
        respArgs.index = 2;

        if ((respArgs.vals[1].type & 0x40) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(respArgs.vals[1].pInterface, (char*)&respArgs.vals[1], (int*)respArgs.vals[1].value);
            respArgs.vals[1].pInterface = nullptr;
        }
        respArgs.vals[1].type = boolVal.type;
        respArgs.vals[1].value = boolVal.value;
        if ((boolVal.type & 0x40) != 0) {
            respArgs.vals[1].pInterface = boolVal.pInterface;
            GFxValue_ObjectInterface_ObjectAddRef(boolVal.pInterface, (char*)&respArgs.vals[1], (int*)boolVal.value);
        }
        if ((boolVal.type & 0x40) != 0)
            GFxValue_ObjectInterface_ObjectRelease(boolVal.pInterface, (char*)&boolVal, (int*)boolVal.value);

        GFxVal flagVal;  // src: GUESS (medium) byte-valued argument
        flagVal.pInterface = nullptr;
        flagVal.type = 2;
        *(uint8_t*)&flagVal.value = GiftMenu_bUseFavorPoints;
        if (respArgs.index <= 2) {
            GFxVal* argSlot = &respArgs.vals[respArgs.index];  // src: GUESS (medium) next argument slot
            respArgs.index++;
            if (argSlot != &flagVal) {
                if ((argSlot->type & 0x40) != 0) {
                    GFxValue_ObjectInterface_ObjectRelease(argSlot->pInterface, (char*)argSlot, (int*)argSlot->value);
                    argSlot->pInterface = nullptr;
                }
                argSlot->type = flagVal.type;
                argSlot->value = flagVal.value;
                if ((flagVal.type & 0x40) != 0) {
                    argSlot->pInterface = flagVal.pInterface;
                    GFxValue_ObjectInterface_ObjectAddRef(flagVal.pInterface, (char*)argSlot, (int*)flagVal.value);
                }
            }
        }
        if ((flagVal.type & 0x40) != 0)
            GFxValue_ObjectInterface_ObjectRelease(flagVal.pInterface, (char*)&flagVal, (int*)flagVal.value);

        FxValue_AssignAndInvokeCall(self_->uiMovie, "SetMenuInfo", (Provider*)&respArgs, nullptr);
        GiftMenu_SetCategoriesList(this);
        GiftMenu_UpdateItemList((char*)this);
        GiftMenu_UpdatePlayerInfo(this);

        if (*(uint8_t*)&self_->pcControlsReady != 0) {
            GFxValue_ObjectInterface_Invoke(
                (void**)this->root.objectInterface,
                (char*)this->root.value,
                0,
                "ShowItemsList",
                nullptr,
                0,
                (this->root.type & 0x8F) == 8);
        }

        CRT_EHVectorDestructorIterator(respArgs.vals, 0x18, 3, (void (*)(void*))GFxValue_Release);
        respArgs.vftable = vtbl_14196f398;
        if ((invResult.type & 0x40) != 0)
            GFxValue_ObjectInterface_ObjectRelease(invResult.pInterface, (char*)&invResult, (int*)invResult.value);
        break;
    }
    case 3: {
        g_pInventory3DManager->End3D();
        ItemList* itemListPtr = self_->itemList;  // src: GUESS (medium) item list object
        if (itemListPtr) {
            ItemList_ClearItems((char*)itemListPtr);
            if (*((uint64_t*)itemListPtr))
                (*(void(__fastcall**)(uint64_t))(*(uint64_t*)*(uint64_t*)itemListPtr + 0x228))(*((uint64_t*)itemListPtr));
            *((uint64_t*)itemListPtr) = 0;
            if (((uint64_t*)itemListPtr)[7]) {
                BSTArrayHeapAllocator_Deallocate((void**)((uint64_t*)itemListPtr + 7));
                *(uint32_t*)((uint64_t*)itemListPtr + 9) = 0;
            } else {
                ((void (*)(void* a1))BSTArrayBase_dtor_e0ca0)((uint64_t*)itemListPtr + 9);
            }
            ((void (*)(void* a1))BSTArrayHeapAllocator_dtor)((uint64_t*)itemListPtr + 7);
            if ((itemListPtr->entryList.type & 0x40) != 0) {
                GFxValue_ObjectInterface_ObjectRelease((void*)((uint64_t*)itemListPtr)[4], (char*)((uint64_t*)itemListPtr + 4), (int*)((uint64_t*)itemListPtr)[6]);
                ((uint64_t*)itemListPtr)[4] = 0;
            }
            if ((itemListPtr->root.type & 0x40) != 0) {
                GFxValue_ObjectInterface_ObjectRelease((void*)((uint64_t*)itemListPtr)[1], (char*)((uint64_t*)itemListPtr + 1), (int*)((uint64_t*)itemListPtr)[3]);
                ((uint64_t*)itemListPtr)[1] = 0;
            }
            if (*((uint64_t*)itemListPtr))
                (*(void(__fastcall**)(uint64_t))(*(uint64_t*)*(uint64_t*)itemListPtr + 0x228))(*((uint64_t*)itemListPtr));
            operator_delete_sized(itemListPtr, 0x58);
        }
        ItemCard* itemCardPtr = self_->itemCard;  // src: GUESS (medium) item card object
        if (itemCardPtr) {
            void* innerObj = itemCardPtr->view;  // src: GUESS (low) nested object
            if (innerObj)
                (*(void(__fastcall**)(void*))(*(uint64_t*)innerObj + 0x228))(innerObj);
            FreeBlockAndNull((void**)&itemCardPtr->shoutRecoveryText);
            FreeBlockAndNull((void**)&itemCardPtr->infoText);
            if ((itemCardPtr->obj.type & 0x40) != 0) {
                GFxValue_ObjectInterface_ObjectRelease(itemCardPtr->obj.objectInterface, (char*)itemCardPtr, (int*)itemCardPtr->obj.value);
                itemCardPtr->obj.objectInterface = nullptr;
            }
            operator_delete_sized(itemCardPtr, 0x40);
        }
        if (g_GiftMenu_ptr) {
            (*(void(__fastcall**)(void*, uint32_t))(*(uint64_t*)g_GiftMenu_ptr + 8))(
                g_GiftMenu_ptr, self_->totalValueTransferred);
            Struct_14092ed20_holder* holder = (Struct_14092ed20_holder*)g_GiftMenu_ptr;  // src: GUESS (medium) refcounted holder
            if (holder) {
                g_GiftMenu_ptr = nullptr;
                if (_InterlockedExchangeAdd((volatile long*)&holder->refCount, -1) == 1)
                    ((PolymorphicObject*)((char*)holder))->DeletingDtor(1);
            }
        }
        break;
    }
    case 7: {
        Struct_14092ed20_eventTarget* eventTarget = (Struct_14092ed20_eventTarget*)*(char**)&message->data;  // src: GUESS (medium) event target
        if (eventTarget) {
            uint64_t targetTag = eventTarget->targetTag;  // src: GUESS (medium) target identifier
            if (targetTag == ((uint64_t)g_pUserEvents->itemZoom.data) ||
                (targetTag == ((uint64_t)g_pUserEvents->cancel.data) &&
                 g_pInventory3DManager->zoomDistance == 0.0f &&
                 g_pInventory3DManager->zoomProgress == kFloat_1_copy10)) {
                if (Inventory3DManager_ToggleItemZoom((char*)g_pInventory3DManager)) {
                    FxRespArgs0 toggleArgs;  // src: GUESS (medium) ToggleMenuFade argument pack
                    toggleArgs.vftable = vtbl_14196f560;
                    EHVectorConstructorIterator(toggleArgs.vals, 0x18, 1, (void(__cdecl*)(void*))GFxValue_ctor_75550, (void(__cdecl*)(void*))GFxValue_Release);
                    toggleArgs.index = 1;
                    FxValue_AssignAndInvokeCall(self_->uiMovie, "ToggleMenuFade", (Provider*)&toggleArgs, nullptr);
                    CRT_EHVectorDestructorIterator(toggleArgs.vals, 0x18, 1, (void (*)(void*))GFxValue_Release);
                }
            }
        }
        break;
    }
    case 8: {
        Struct_14092ed20_evt* evt = (Struct_14092ed20_evt*)*(char**)&message->data;  // src: GUESS (medium) event payload
        if (evt && evt->sourceHandle == GiftMenu_hSourceRef) {
            uint64_t key = evt->itemKey;  // src: GUESS (medium) sort key
            if (!key) {
                GiftMenu_UpdateItemList((char*)this);
                GiftMenu_UpdatePlayerInfo(this);
                break;
            }
            clib::BSTArray<void>* keyArray = (clib::BSTArray<void>*)&this->changedObjects;  // src: GUESS (medium) sorted key array
            bool found = false;
            uint32_t pos = 0xFFFFFFFF;  // src: GUESS (medium) binary search result
            int count = (*(int*)&keyArray->size);
            if (count) {
                int lo = 0;
                int hi = count - 1;
                if (hi < 0) {
                    pos = lo;
                } else {
                    while (pos == 0xFFFFFFFF) {
                        int mid = lo + ((hi - lo) >> 1);
                        uint64_t elem = ((uint64_t*)keyArray->data)[mid];
                        if (key > elem) {
                            lo = mid + 1;
                        } else if (key >= elem) {
                            pos = mid;
                            found = true;
                        } else {
                            hi = mid - 1;
                        }
                        if (lo > hi) {
                            if (pos == 0xFFFFFFFF)
                                pos = lo;
                            break;
                        }
                    }
                }
            } else {
                pos = 0;
            }
            uint32_t idx = found ? pos : 0xFFFFFFFF;  // src: GUESS (medium) found index
            if (idx == 0xFFFFFFFF) {
                uint32_t ins = 0xFFFFFFFF;  // src: GUESS (medium) insertion index
                if (count) {
                    int lo = 0;
                    int hi = count - 1;
                    if (hi < 0) {
                        ins = lo;
                        if (ins == 0xFFFFFFFF)
                            break;
                    } else {
                        while (ins == 0xFFFFFFFF) {
                            int mid = lo + ((hi - lo) >> 1);
                            uint64_t elem = ((uint64_t*)keyArray->data)[mid];
                            if (key > elem) {
                                lo = mid + 1;
                            } else if (key >= elem) {
                                ins = mid;
                            } else {
                                hi = mid - 1;
                            }
                            if (lo > hi) {
                                if (ins == 0xFFFFFFFF) {
                                    ins = lo;
                                    if (ins == 0xFFFFFFFF)
                                        goto done_case8;
                                }
                                break;
                            }
                        }
                    }
                } else {
                    ins = 0;
                }
                void* functor[2];  // src: GUESS (low) grow-allocator callback pair
                functor[0] = vtbl_1417e16e8;
                functor[1] = keyArray;
                if (BSTArrayBase_InsertUninitialized((unsigned*)&(*(int*)&keyArray->size), functor, (char*)keyArray->data, keyArray->capacity, ins, 8))
                    ((uint64_t*)keyArray->data)[ins] = key;
            }
        }
    done_case8:
        break;
    }
    case 12: {
        Struct_14092ed20_evtData* evtData = (Struct_14092ed20_evtData*)*(char**)&message->data;  // src: GUESS (medium) event payload
        if (!evtData)
            break;
        double value = GetItemCategoryIndex(&evtData->targetId);  // src: GUESS (medium) numeric value
        unsigned char flagResult = 1;  // src: GUESS (medium) result flag
        if (value != kDouble_Neg1) {
            flagResult = ItemMenu_InvokeSelectCategory((char*)&this->root, value - kDouble_11);
            Menu_SendUserEvent(((Struct_14092ed20_evtData_2*)evtData)->userEvent, flagResult);
            break;
        }
        uint64_t targetId = evtData->targetId;  // src: GUESS (medium) target identifier
        if (targetId == ((uint64_t)g_pInterfaceStrings->closeMenu.data)) {
            g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->giftMenu, 3, nullptr);
            Menu_SendUserEvent(((Struct_14092ed20_evtData_2*)evtData)->userEvent, flagResult);
            break;
        }
        uint32_t newState;  // src: GUESS (medium) next sortType state
        if (targetId == g_strSortABC_3) {
            newState = (self_->sortType == 1) + 1;
        } else if (targetId == g_strSortWeight_3) {
            newState = (self_->sortType != 4) + 3;
        } else if (targetId == g_strSortValue_3) {
            newState = (self_->sortType != 6) + 5;
        } else {
            Menu_SendUserEvent(((Struct_14092ed20_evtData_2*)evtData)->userEvent, flagResult);
            break;
        }
        self_->sortType = newState;
        GiftMenu_UpdateItemList((char*)this);
        Menu_SendUserEvent(((Struct_14092ed20_evtData_2*)evtData)->userEvent, flagResult);
        break;
    }
    default:
        if (g_pInventory3DManager->zoomDistance == 0.0f)
            res = this->IMenu::ProcessMessage(message);
        break;
    }

    return res;
}

// sub_14092f670  name: GiftMenu::PostDisplay  // src: COMMONLIB (vtable slot 0x6: void PostDisplay() override)
// sub_14092f670: if (this->+0x10) call its vfunc[0x130]; then tail-call sub_14093dae0((char*)DAT_1432309f8)
long long GiftMenu::PostDisplay_14092f670() {
    SKD_FN(14092f670);
    s64 result;
    void* movie = this->uiMovie;  // src: GUESS (low)
    if (movie) {
        // movie vfunc at +0x130 (no header for GFxMovieView); then Inventory3DManager::Render
        (*(void (**)(void*))(*(char**)movie + 0x130))(movie);
        return g_pInventory3DManager->Render();
    }
    return result;
}

// sub_140930040  name: GiftMenu::OpenMenu_Impl  // src: COMMONLIB (CommonLibSSE-po3)
void GiftMenu::OpenMenu_Impl(TESObjectREFR* srcObj /* src: GUESS (low) */, void** refHandle /* src: GUESS (low) */, void* cbData /* src: GUESS (low) */, char flag /* src: GUESS (medium) */) {
    SKD_FN(140930040);
    Struct_140930040_refObj* refObj = (Struct_140930040_refObj*)*refHandle;  // src: GUESS (medium)
    if (g_GiftMenu_ptr) {
        // already initialised: drop the new ref via vtbl slot 1
        if (refObj)
            (*(void (**)(char*, int))(*(char**)refObj + 8))((char*)refObj, 0);
        return;
    }
    if (refObj) {
        // keep a reference to the object for the cached global
        _InterlockedIncrement((volatile long*)&refObj->refCount);
        g_GiftMenu_ptr = refObj;
    }
    unsigned lookupA;  // src: GUESS (medium)
    unsigned lookupB;  // src: GUESS (medium)
    GiftMenu_hSourceRef = *((Actor*)((TESObjectREFR*)this))->GetActorHandle(&lookupA);
    GiftMenu_hDestRef = *((Actor*)srcObj)->GetActorHandle(&lookupB);
    GiftMenu_bShowStolenItems = flag;
    g_pArrayContainer = cbData;
    GiftMenu_bUseFavorPoints = 0;
    // sub_1401b47f0 = UIMessageQueue::AddMessage
    g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->giftMenu, 1, 0);
}

// sub_14092fb30  name: GiftMenu::ItemSelect  // src: EXE (FxDelegate callback "ItemSelect" registered by sub_14092f6b0, vtable slot of that class)
// sub_14092fb30: resolves a cached object pair, dispatches via vtable, sets TLS tag 0x46 around a call, then releases refs.
// static
void GiftMenu::ItemSelect(FxDelegateArgs* self /* src: GUESS (medium) */) {
    SKD_FN(14092fb30);
    void* handles[2];  // src: GUESS (low) two smart-pointer slots
    TESObjectREFR* handle = 0;  // src: GUESS (medium) first resolved handle
    float outBuf[24];  // src: GUESS (low) scratch passed to sub_14090f790
    unsigned flags;  // src: GUESS (low) value read from the double at self+0x28
    char resultBuf;  // src: GUESS (low) out-param of vtable call
    handles[1] = (void*)(intptr_t)-2;

    Struct_14092fb30_owner* owner = (Struct_14092fb30_owner*)*(char**)&self->_handler;  // src: GUESS (medium) object at self+0x18
    if (!owner)
        return;
    InventoryEntryData* cachePair = ItemList_GetSelectedEntry((ItemList*)owner->ownerActor);  // src: GUESS (medium) lookup result
    if (!cachePair)
        return;

    handle = 0;
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&(*(unsigned*)&GiftMenu_hSourceRef), &handle);  // resolves GetSmartPointer into handle
    handles[0] = 0;
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&GiftMenu_hDestRef, handles);
    TESBoundObject* target = cachePair->object;  // src: GUESS (medium) first pointer of the pair
    flags = *(double*)((char*)self->_args + 0x10);
    DisableHeavyItemsFunc_ctor(outBuf, &(*(unsigned*)&GiftMenu_hSourceRef), &GiftMenu_hDestRef);
    int count = cachePair->GetValue();  // src: GUESS (medium) InventoryEntryData::GetValue result
    Struct_14022af40* candidate = 0;  // src: GUESS (low) first usable entry from list
    DisableHeavyItemsFunc_IsItemTooHeavy(outBuf, cachePair->object, flags, GiftMenu_hDestRef == (*(unsigned*)&hPlayer), &flags);

    Struct_140228200* node = (Struct_140228200*)cachePair->extraLists;  // src: GUESS (low) linked list walk
    if (node) {
        while (node->extraList) {
            if ((*(unsigned char*)&GiftMenu_bShowStolenItems) || !ExtraDataList_GetOwner(node->extraList)) {
                candidate = (Struct_14022af40*)node->extraList;
                break;
            }
            node = node->next;
            if (!node)
                break;
        }
    }

    TESObjectREFR* ctx = handle;  // src: GUESS (low) dispatch object
    Struct_14092fb30_pairRef* pairRef = (Struct_14092fb30_pairRef*)handles[0];  // src: GUESS (low) second handle for release
    handle->RemoveItem((unsigned int*)&resultBuf, target, flags, 4, (long long)candidate, (long long)(handles[0]), 0, 0);
    g_pPlayer->PlayPickUpSound(target, GiftMenu_hDestRef == (*(unsigned*)&hPlayer), 0);
    owner->totalValueTransferred += count * (int)flags;

    {
        Struct_14092fb30_ownerActor* ownerActor = owner->ownerActor;  // src: GUESS (low) actor owning the cache
        unsigned* tag = (unsigned*)((char*)((void**)__readgsqword(0x58))[g_tls_index] + 0x768);  // src: GUESS (low) TLS slot pointer
        TagScope_14092fb30 ts(tag, 0x46);  // src: GUESS (low) RAII guard; TLS tag 0x46 held across the call
        ownerActor->updatePending = 1;
        SendUIMessage_SendInventoryUpdateMessage(ctx, 0);
    }

    if (pairRef) {
        long old = _InterlockedExchangeAdd((volatile long*)&pairRef->refCount, -1);  // src: GUESS (low) previous refcount
        if (((old - 1) & 0x3ff) == 0)
            ((NiRefObject*)&pairRef->unk20)->DeleteThis();
        ctx = handle;
    }
    {
        long old = _InterlockedExchangeAdd((volatile long*)&ctx->_refCount, -1);  // src: GUESS (low) previous refcount
        if (((old - 1) & 0x3ff) == 0)
            static_cast<BSHandleRefObject&>(*ctx).DeleteThis();
    }
}

// sub_140931020  name: GiftMenu::Create  // src: GUESS (confidence: medium) (0x80-byte alloc, Menu_mc init)
// GiftMenu factory: allocate 0x80-byte object, construct, init Menu_mc, return it (or null).
// static
GiftMenu* GiftMenu::Create() {
    SKD_FN(140931020);
    // Tag TLS allocations made by this factory; restored on scope exit.
    TagScope_140931020 tag;

    GiftMenu* gift;  // src: GUESS (medium) (returned GiftMenu object)
    GMemoryHeap* memMgr = GMemory_pGlobalHeap;  // src: GUESS (medium) (allocator via vtbl slot 0x50)
    IMenu* alloc = (IMenu*)(((char* (*)(void*, unsigned, int))GMemory_pGlobalHeap->vtbl->Alloc_A)(memMgr, 0x80, 0));  // src: GUESS (low)
    gift = (GiftMenu*)alloc;
    if (alloc) {
        alloc->Construct();  // src: GUESS (low)
        (*(void**)gift) = GiftMenu_vftable;
        gift->root.objectInterface = nullptr;
        gift->root.type = 0;
        gift->itemList = nullptr;
        gift->itemCard = nullptr;
        ((char* (*)(void* a))BSTArrayHeapAllocator_ctor)(&gift->changedObjects);  // src: GUESS (low)
        ((char* (*)(void* a))BSTArrayBase_ctor)(&gift->changedObjects.size);  // src: GUESS (low)
        *(void**)&gift->totalValueTransferred = nullptr;
        gift->pcControlsReady = 0;
        gift->menuFlags = 0xA489;
        BSScaleformManager_pInstance->LoadMovie(gift, &gift->uiMovie, str_GiftMenu, 3, 0.0f);  // src: GUESS (low)
        gift->inputContext = 3;
        struct {
            void* oi;
            int type;
            char* data;
        } gfxVal;  // src: GUESS (medium) (GFxValue-shaped local)
        gfxVal.oi = nullptr;
        gfxVal.type = 0;
        {
            void** ctx = (void**)gift->uiMovie;  // src: GUESS (low)
            // Look up "Menu_mc" on the movie object.
            (*(void (**)(void*, void*, const char*))(*(char**)ctx + 0x88))(ctx, &gift->root, "Menu_mc");
        }
        // Mask the flag bits before comparing; result is stored as a visibility flag.
        if (((bool (*)(void* ctx, void* obj, const void* x, void* var, bool flag))GFxValue_ObjectInterface_GetMember)(gift->root.objectInterface, (VObj*)gift->root.value, str_bPCControlsReady, &gfxVal,  // src: GUESS (low)
                                                                                                                      (gift->root.type & 0x8F) == 8)) {
            gift->pcControlsReady = 1;
        }
        ((void (*)(const void* a))SendHUDMessage_PushHUDMode)(str_InventoryMode);
        g_pUIBlurManager->IncrementBlurCount();
        // Release the GFxValue only when its managed-object bit (0x40) is set.
        if (gfxVal.type & 0x40)
            ((void (*)(void* unused, void* t, void* p))GFxValue_ObjectInterface_ObjectRelease)(gfxVal.oi, &gfxVal, gfxVal.data);
    } else {
        gift = nullptr;
    }
    return gift;  // src: GUESS (low)
}

// sub_14092f9b0  name: GiftMenu::UpdateItem3D  // src: EXE (FxDelegate callback "UpdateItem3D" registered by sub_14092f6b0, vtable slot of that class)
// Known as Inventory3DManager::LoadInventoryItem (sub_14093ddd0) and UnloadInventoryItem (sub_14093e1c0).
// sub_14092f9b0: if this->+0x18 set, dispatch on flag at (this->+0x28)->+0x10 (tail-call sub_14093ddd0 or sub_14093e1c0 with global).
void GiftMenu::UpdateItem3D() {
    SKD_FN(14092f9b0);
    FxDelegateArgs* self /* src: GUESS (medium) */ = (FxDelegateArgs*)this;
    FxDelegateArgs* base = self;  // src: GUESS (medium)
    Struct_14092f9b0_itemData* itemData = (Struct_14092f9b0_itemData*)base->_handler;  // src: GUESS (low)
    if (itemData) {
        Struct_1409112b0* flagOwner = (Struct_1409112b0*)base->_args;  // src: GUESS (low)
        if (flagOwner->unk10) {
            InventoryEntryData* inventoryItem = ItemList_GetSelectedEntry((ItemList*)itemData->itemList);  // src: GUESS (low)
            if (inventoryItem)
                Inventory3DManager_LoadInventoryItem_3ddd0(g_pInventory3DManager, inventoryItem);
        } else {
            g_pInventory3DManager->UnloadInventoryItem();
        }
    }
}

// sub_14092ff80  name: GiftMenu::QuantitySliderOpen  // src: EXE (FxDelegate callback "QuantitySliderOpen" registered by sub_14092f6b0, vtable slot of that class)
// Dispatch on the state object at +0x28 and the owner at +0x18; a flag at +0x78 gates the extra check.
// sub_14092ff80: conditional dispatch on a1->+0x28->+0x10 and a1->+0x18->+0x78 flags
long long GiftMenu::QuantitySliderOpen() {
    SKD_FN(14092ff80);
    FxDelegateArgs* self /* src: GUESS (medium) */ = (FxDelegateArgs*)this;
    char* owner = (char*)self->_handler;  // src: GUESS (low)
    char* state = (char*)self->_args;  // src: GUESS (low)
    long long dispatchResult;  // src: GUESS (medium)
    if (state[0x10]) {
        dispatchResult = ControlMap_PopInputContext(ControlMap_pInstance, 3);  // src: GUESS (low)
        if (owner[0x78]) {
            bool stillActive = BSInputManager_QUsingGamepad(g_Main_ctor_ptr);  // src: GUESS (low)
            if (!stillActive)
                return ControlMap_PushInputContext(ControlMap_pInstance, 9);
        }
    } else {
        if (owner[0x78] && !BSInputManager_QUsingGamepad(g_Main_ctor_ptr))
            ControlMap_pInstance->PopInputContext(9);
        return ControlMap_PushInputContext(ControlMap_pInstance, 3);
    }
    return dispatchResult;  // src: GUESS (low)
}
