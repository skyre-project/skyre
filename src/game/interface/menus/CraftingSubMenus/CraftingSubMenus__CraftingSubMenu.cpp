// CraftingSubMenus__CraftingSubMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CraftingSubMenus__CraftingSubMenu.h
#include "types/GFxMovieView.h"
#include "types/ActorValueOwner.h"
#include "types/TESFurnitureEvent.h"
#include "types/MemoryManager.h"
#include "types/Inventory3DManager.h"
#include "types/ScriptEventSourceHolder.h"
#include "types/ItemCard.h"
#include "types/CraftingSubMenus__CraftingSubMenu.h"
#include "types/PlayerCharacter.h"
#include "types/BSTEventSink.h"
#include <windows.h>
#include "types/GMemoryHeap.h"
#include "types/MenuItemEntry.h"
#include "types/InterfaceStrings.h"
#include "types/BGSConstructibleObject.h"
#include "types/InventoryEntryData.h"
#include "types/TESFurniture.h"
#include "types/CraftingSubMenus__ConstructibleObjectMenu.h"
#include <stddef.h>
#include "types/ItemCardUpdater.h"

namespace {
// Struct_14091abb0_singleton: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14091abb0_singleton {
    unsigned char _pad_0[0x528];
    unsigned char unk528[0x8];  // 528  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14091abb0_singleton) == 0x530, "Struct_14091abb0_singleton layout");
}

namespace {
// Struct_14091abb0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14091abb0_self {
    unsigned char _pad_0[0x10];
    void* craftingSubMenusCraftingSubMenuVtbl;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14091abb0_self) == 0x18, "Struct_14091abb0_self layout");
}

namespace {
// Struct_14091c1f0_objectInterface: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14091c1f0_objectInterface {
    unsigned char _pad_0[0x228];
    unsigned char unk228[0x8];  // 228  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14091c1f0_objectInterface) == 0x230, "Struct_14091c1f0_objectInterface layout");
}
struct UIMessageQueue;

// Opaque_14091abb0_listMem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14091abb0_listMem;

// Opaque_14091c1f0_block: an object the code only passes on; src: SHAPE (class not known)
#include <stdint.h>
#include "global_names.h"  // global names
struct Opaque_14091c1f0_block;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void* PlayerInfoUpdater_ctor(MenuItemEntry* mem, void* movie);  // 140966cc0
extern "C" void* ItemCard_ctor(void* mem, void* movie);  // 140947110
extern "C" long long GFxValue_ObjectInterface_Invoke(long long obj, long long ctx, long long, const char* name, long long arg, long long cnt, bool flag);  // 140cf6160
struct GFxValue;
extern "C" void GFxValue_ObjectInterface_SetElement(long long obj, long long ctx, int idx, void* out);  // 140cf8100
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, GFxValue* t, int* p) throw(...);  // 140cf6890
extern "C" void RefCountImpl_AddRef(void* movie);  // 140cf31e0
extern "C" void BSTEventSource_TESFurnitureEvent_RegisterSink(char* a, char* b);  // 1407b49d0
extern "C" char DAT_1418ef390[];
extern "C" char DAT_1419738b8[];
extern "C" char DAT_141973900[];
extern "C" char DAT_1417f0de4[];
extern "C" char DAT_141973910[];
extern "C" char DAT_141973920[];
extern "C" char DAT_141973930[];
extern "C" char DAT_141973940[];
extern "C" char DAT_141973950[];
extern "C" char DAT_141973968[];
extern "C" char DAT_141973988[];
extern "C" char DAT_141973998[];
extern "C" char DAT_1419739a8[];
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char* DAT_1420abe70;
extern "C" char* DAT_1420abe10;
extern "C" char* DAT_1420afa58;
extern "C" void* DAT_1432309f8;
namespace {
struct GVal {
    long long obj;
    unsigned type;
    char* data;
    GVal(char* d) : obj(0), type(4), data(d) {}
    ~GVal() {
        if (type & 0x40)
            GFxValue_ObjectInterface_ObjectRelease((void*)obj, (GFxValue*)this, (int*)data);
    }
};
}
#define GETVAR(off, str) (*(void (**)(void*, void*, const char*))(**(char***)(self + 0x18) + 0x88))(*(void**)(self + 0x18), self + (off), str)
extern "C" char DAT_141935058[];
extern "C" char DAT_141973850[];
extern "C" void GRefCountImplCore_dtor_f3100(void* self);  // 140cf3100
extern "C" void FreeBlockAndNull(void* fixedString);  // 14010d6a0
extern "C" void Inventory3DManager_End3D(void* p);  // 14093dba0
extern "C" void BSTEventSource_UnregisterSink_b5680(void* sources, void* sink);  // 1407b5680
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
namespace {
// GFx::Value-like member: {obj, flags(+8), ctx(+0x10)}; bit 6 of flags = owns an object.
__forceinline void ReleaseValue(char* value /* src: GUESS (medium) */) {
    if ((*(unsigned*)(value + 8) >> 6) & 1) {
        GFxValue_ObjectInterface_ObjectRelease(*(void**)value, (GFxValue*)value, (int*)*(void**)(value + 0x10));
        *(void**)value = 0;
    }
}
}
extern "C" void crt_global_delete(void* block, unsigned int size);  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" void GFxValue_Release(void* p);  // 140575960
extern "C" void PlayerCharacter_PlayerSkills_GetSkillData(void* mgr, unsigned index, int* out, float* yComponent, float* zComponent, void* factor);  // 14078dc10
extern "C" void* ActorValueList_GetActorValueName(unsigned int actorValueIndex);  // 140442fd0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
namespace {
struct Rec {
    long long a;
    int k;
    union {
        long long i;
        double d;
    } u;
};
struct RecArr {
    Rec r[3];
    ~RecArr() { CRT_EHVectorDestructorIterator(r, 0x18, 3, GFxValue_Release); }
};
}
extern "C" void UIMessageQueue_AddMessage(char* self, void* src, int type, void* data);  // 1401b47f0
extern "C" void* DAT_1431df300;
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
// Opaque_1409264c0_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409264c0_arg;
struct VObj;
extern "C" bool GFxValue_ObjectInterface_GetMember(void* ctx, void* obj, const void* key, void* out, bool flag);  // 140cf5a40
extern "C" bool GFxValue_ObjectInterface_SetMember(void* self, void* slot2, const void* key, void* out, char flag);  // 140cf8350
extern "C" char DAT_141973a30[];
extern "C" char str_1418eecd4[];
namespace {
struct Slot {
    void* p;
    unsigned flags;
    void* tail;
    ~Slot() {
        unsigned f = flags >> 6;
        if (f & 1)
            ((void (*)(void* p, void* slot, void* tail))GFxValue_ObjectInterface_ObjectRelease)(p, this, tail);
    }
};
}
namespace {
// Struct_1409283d0_entryPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409283d0_entryPtr {
    unsigned char _pad_0[0x40];
    void* createdItem;  // 40  src: GUESS (low) (field of BGSConstructibleObject)
};
static_assert(sizeof(Struct_1409283d0_entryPtr) == 0x48, "Struct_1409283d0_entryPtr layout");
}
struct Owner;
struct GFxObj;
extern "C" InventoryEntryData* InventoryEntryData_ctor(char* self, void* a, unsigned b);  // 140227ef0
extern "C" void InventoryEntryData_dtor(Owner* self);  // 140228110
extern "C" char* TESObjectREFR_GetInventoryChanges(char* a);  // 14022b2c0
extern "C" int BGSConstructibleObject_GetRequiredItems(BGSConstructibleObject* recipe, char* results);  // 140917a90
extern "C" void CraftingSubMenus_CraftingSubMenu_UpdateIngredients(CraftingSubMenus__CraftingSubMenu* self, long long a2, long long* ingredientList, char showAll);  // 140927d50
extern "C" void InventoryMenu_PopulatePlayerStats(GFxObj* gfxObj);  // 140966d10
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" char GFxValue_ObjectInterface_DeleteMember(char** self, char* object, const char* name, bool isCharacter);  // 140cf4dd0
extern "C" bool GFxValue_ObjectInterface_HasMember(char** self, char* object, const char* name, bool isCharacter);  // 140cf5ef0
extern "C" bool GFxValue_ObjectInterface_PushBack(void** a, char* obj, void* c);  // 140cf6ab0
extern "C" long long DAT_1420af068;
namespace {

struct GFxVal {
    void* p0;
    unsigned int type;
    unsigned int pad;
    union {
        void* ptr;
        double num;
        long long i64;
    };

    __forceinline GFxVal() : p0(0), type(0) {}
    __forceinline explicit GFxVal(void* s) : p0(0), type(4) { ptr = s; }
    __forceinline explicit GFxVal(double d) : p0(0), type(3) { num = d; }

    __forceinline ~GFxVal() {
        if ((type >> 6) & 1) {
            ((void (*)(void* unused, char* t, int* p))GFxValue_ObjectInterface_ObjectRelease)(p0, (char*)this, (int*)ptr);
        }
    }

    __forceinline bool isDisplayObj() const {
        return (unsigned char)(type & 0x8F) == 8;
    }

    __forceinline void SetMember(const char* name, const GFxVal& val) {
        ((bool (*)(void** self, char* slot2, void* key, void* arg, char resolve))GFxValue_ObjectInterface_SetMember)((void**)p0, (char*)ptr, (void*)name, (void*)&val, isDisplayObj());
    }
};

struct ReqElem {
    void* name;
    int playerCount;
    int reqCount;
};

struct AllocBase {
    ReqElem* data;
    unsigned int cap;
    unsigned int pad;
    __forceinline AllocBase() { BSTArrayHeapAllocator_ctor((char*)this); }
    __forceinline ~AllocBase() { BSTArrayHeapAllocator_dtor(); }
};

struct SizeBase {
    unsigned int size;
    unsigned int pad;
    __forceinline SizeBase() { BSTArrayBase_ctor((char*)this); }
    __forceinline ~SizeBase() { BSTArrayBase_dtor_e0ca0(); }
};

struct ReqArray : AllocBase, SizeBase {
    void* unk;
    __forceinline ReqArray() {
        unk = TESObjectREFR_GetInventoryChanges((*(char**)&g_pPlayer));
    }
    __forceinline ~ReqArray() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate((void**)this);
            size = 0;
        }
    }
};

struct InvEntry {
    char buf[32];
    __forceinline InvEntry(void* form) {
        InventoryEntryData_ctor(buf, form, 0);
    }
    __forceinline ~InvEntry() {
        InventoryEntryData_dtor((Owner*)buf);
    }
};

}

// sub_14091abb0  name: CraftingSubMenus::CraftingSubMenu::CraftingSubMenu  // src: LE_MAP (??0CraftingSubMenu@CraftingSubMenus@@QAE@AAV?$GPtr@VGFxMovieView@@@@AAVTESFurniture@@ABVGFxValue@@@Z, matched within its source file (tools: small pool), confidence: medium: score 19.5, gap 14.0)
// sub_14091abb0: CraftingSubMenus::CraftingSubMenu constructor. Takes a ref on the movie (*a2), fetches the Scaleform
// variables "Menu", "Menu.ItemList", ... into the GFx value members at +0x38..+0xE0, calls gotoAndStop(a4) / Initialize
// on the menu clip, creates the two helper objects (+0x28, +0x30), seeds three list entries for the type-7 value, and
// registers the menu (this+0x10) with the UI.
CraftingSubMenus__CraftingSubMenu* CraftingSubMenus__CraftingSubMenu::CraftingSubMenu(long long* movieRef /* src: GUESS (high) */, long long ctxArg /* src: GUESS (medium) */, long long nameArg /* src: GUESS (medium) */) {
    SKD_FN(14091abb0);
    char* self /* src: GUESS (high) */ = (char*)this;
    try {
        *(void**)self = GRefCountImplCore_vftable;
        this->_refCount = 1;
        *(void**)self = CraftingSubMenus_CraftingSubMenu_vftable;
        ((Struct_14091abb0_self*)self)->craftingSubMenusCraftingSubMenuVtbl = CraftingSubMenus_CraftingSubMenu_vftable_BSTEventSink;
        if (*movieRef)
            RefCountImpl_AddRef((void*)*movieRef);
        *(long long*)&this->view = *movieRef;
        *(long long*)&this->furniture = ctxArg;
        this->craftingMenu.objectInterface = nullptr;
        this->craftingMenu.type = 0;
        this->itemList.objectInterface = nullptr;
        this->itemList.type = 0;
        this->entryList.objectInterface = nullptr;
        this->entryList.type = 0;
        this->itemInfo.objectInterface = nullptr;
        this->itemInfo.type = 0;
        this->bottomBarInfo.objectInterface = nullptr;
        this->bottomBarInfo.type = 0;
        this->additionalDescription.objectInterface = nullptr;
        this->additionalDescription.type = 0;
        this->menuName.objectInterface = nullptr;
        this->menuName.type = 0;
        long long* listValObj = (long long*)(self + 0xe0);  // src: GUESS (medium) (GFx value slot at +0xE0 used as obj handle)
        *listValObj = 0;
        this->buttonText.type = 0;
        *(unsigned char*)&this->showsItemCardName = 1;
        GETVAR(0x38, str_Menu);
        GFxValue_ObjectInterface_Invoke((long long)this->craftingMenu.objectInterface, this->craftingMenu.value, 0, str_gotoAndStop, nameArg, 1,  // src: GUESS (low)
                                        (this->craftingMenu.type & 0x8f) == 8);
        ((GFxMovieView*)this->view)->vtbl->Advance((GFxMovieView*)this->view, 0.0f, 2);
        GFxValue_ObjectInterface_Invoke((long long)this->craftingMenu.objectInterface, this->craftingMenu.value, 0, str_Initialize, 0, 0,  // src: GUESS (low)
                                        (this->craftingMenu.type & 0x8f) == 8);
        GETVAR(0x50, str_MenuItemList);
        GETVAR(0x80, str_MenuItemInfo);
        GETVAR(0x98, str_MenuBottomBarInfo);
        GETVAR(0xb0, str_MenuAdditionalDescription);
        GETVAR(0xc8, str_MenuMenuName);
        GETVAR(0xe0, str_MenuButtonText);
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Opaque_14091abb0_listMem* listMem = (Opaque_14091abb0_listMem*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x40, 0, false);  // src: GUESS (low) (allocation of first helper)
        void* helperA = 0;  // src: GUESS (low) (helper object stored at +0x28)
        if (listMem)
            helperA = ItemCard_ctor(listMem, self + 0x18);  // src: GUESS (low)
        *(void**)&this->itemCard = helperA;
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MenuItemEntry* helperMem = (MenuItemEntry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);  // src: GUESS (low) (allocation of second helper)
        MenuItemEntry* helperB = 0;  // src: GUESS (low) (helper object stored at +0x30)
        if (helperMem)
            helperB = (MenuItemEntry*)PlayerInfoUpdater_ctor(helperMem, self + 0x18);  // src: GUESS (low)
        *(void**)&this->bottomBar = helperB;
        if ((this->buttonText.type & 0x8f) == 7) {
            {
                GVal entry(sSelect);  // src: GUESS (medium) (list entry 0 seed)
                GFxValue_ObjectInterface_SetElement(*listValObj, this->buttonText.value, 0, &entry);  // src: GUESS (low)
            }
            {
                GVal entry(sExit);  // src: GUESS (medium) (list entry 1 seed)
                GFxValue_ObjectInterface_SetElement(*listValObj, this->buttonText.value, 1, &entry);  // src: GUESS (low)
            }
            {
                GVal entry(sCraft);  // src: GUESS (medium) (list entry 3 seed)
                GFxValue_ObjectInterface_SetElement(*listValObj, this->buttonText.value, 3, &entry);  // src: GUESS (low)
            }
        }
        unsigned typeBits = this->craftingMenu.type & 0x8f;  // src: GUESS (medium) (masked type field of the clip value)
        if (typeBits - 6 <= 2)
            GFxValue_ObjectInterface_Invoke((long long)this->craftingMenu.objectInterface, this->craftingMenu.value, 0, str_UpdateButtonText, 0, 0, typeBits == 8);  // src: GUESS (low)
        ((Inventory3DManager*)g_pInventory3DManager)->Begin3D(1);
        Struct_14091abb0_singleton* singleton = (Struct_14091abb0_singleton*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (medium) (UI singleton, registered at +0x528)
        BSTEventSource_TESFurnitureEvent_RegisterSink((char*)&singleton->unk528, self + 0x10);  // src: GUESS (low)
        return (CraftingSubMenus__CraftingSubMenu*)self;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_14091c1f0  name: CraftingSubMenus::CraftingSubMenu::~CraftingSubMenu  // src: EXE (RTTI CraftingSubMenus::CraftingSubMenu; destructor stores vtbl_1419738b8)
// CraftingSubMenus::CraftingSubMenu::~CraftingSubMenu (base-complete dtor body): releases the
// owned handler/info blocks, unregisters the TESFurnitureEvent sink, releases the eight
// Scaleform GFx::Value members, and chains into the FxDelegateHandler base dtor.
void CraftingSubMenus__CraftingSubMenu::Destruct_14091c1f0() {
    SKD_FN(14091c1f0);
    *(void**)this = CraftingSubMenus_CraftingSubMenu_vftable;
    *(void**)&static_cast<BSTEventSinkT<TESFurnitureEvent>&>(*this) = CraftingSubMenus_CraftingSubMenu_vftable_BSTEventSink;

    ItemCard* infoBlock = this->itemCard;  // src: GUESS (medium)
    if (infoBlock) {
        char* movie = (char*)infoBlock->view;  // src: GUESS (medium)
        if (movie)
            ((GFxMovieView*)movie)->vtbl->Release((GFxMovieView*)movie);
        FreeBlockAndNull(&infoBlock->shoutRecoveryText);
        FreeBlockAndNull(&infoBlock->infoText);
        ReleaseValue((char*)infoBlock);
        operator_delete_sized(infoBlock, 0x40);
    }
    Opaque_14091c1f0_block* block = (Opaque_14091c1f0_block*)this->bottomBar;  // src: GUESS (medium)
    if (block) {
        ReleaseValue((char*)block);
        operator_delete_sized(block, 0x18);
    }
    if (*(int*)(((char*)g_pInventory3DManager) + 0x34))
        Inventory3DManager_End3D(g_pInventory3DManager);
    BSTEventSource_UnregisterSink_b5680((char*)ScriptEventSourceHolder::GetSingleton() + 0x528, &static_cast<BSTEventSinkT<TESFurnitureEvent>&>(*this));

    // Eight GFx::Value members are released in reverse layout order.
    ReleaseValue((char*)&this->buttonText);
    ReleaseValue((char*)&this->menuName);
    ReleaseValue((char*)&this->additionalDescription);
    ReleaseValue((char*)&this->bottomBarInfo);
    ReleaseValue((char*)&this->itemInfo);
    ReleaseValue((char*)&this->entryList);
    ReleaseValue((char*)&this->itemList);
    ReleaseValue((char*)&this->craftingMenu);
    ItemCard* handler = (ItemCard*)this->view;  // src: GUESS (medium)
    if (handler)
        (*(void (**)(void*))((Struct_14091c1f0_objectInterface*)handler->obj.objectInterface)->unk228)(handler);
    *(void**)&static_cast<BSTEventSinkT<TESFurnitureEvent>&>(*this) = BSTEventSink_TESFurnitureEvent_vftable;
    *(void**)this = FxDelegateHandler_vftable;
    GRefCountImplCore_dtor_f3100(this);
}

// sub_14091d420  name: CraftingSubMenus::CraftingSubMenu::`scalar deleting destructor'  // src: LE_MAP (??_GCraftingSubMenu@CraftingSubMenus@@UAEPAXI@Z, matched by vtable slot 0x0 of CraftingSubMenus::CraftingSubMenu)
// Flag-gated dispatch on flags: always calls the destructor, then either the vcall or sub_141177a80(self,0x100); returns self.
// body: MUDCRAB (unmapped/support/Obj91d420.cpp)
CraftingSubMenus__CraftingSubMenu* CraftingSubMenus__CraftingSubMenu::Destruct_14091d420(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(14091d420);
    this->Destruct_14091c1f0();
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, this);  // src: GUESS (low) (global manager object)
        } else {
            crt_global_delete(this, 0x100);
        }
    }
    return this;
}

// sub_140922000  name: CraftingSubMenus::CraftingSubMenu::UpdateCraftingInfo  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140922000: gated crafting-info update; builds 3 stat records, calls sub_140cf6160, cleanup via RAII dtor.
void CraftingSubMenus__CraftingSubMenu::UpdateCraftingInfo(unsigned actorValueIndex /* src: GUESS (medium) */) {
    SKD_FN(140922000);
    // gate: low bits of subMenu+0xa0 must be in 6..8
    unsigned gateValue /* src: GUESS (low) */ = (this->bottomBarInfo.type & 0x8f) - 6;
    if (gateValue <= 2) {
        int intOut /* src: GUESS (medium) */ = 0;
        float curValue /* src: GUESS (medium) */ = 0.0f;
        float maxValue /* src: GUESS (medium) */ = 0.0f;
        PlayerCharacter_PlayerSkills_GetSkillData(g_pPlayer->skills, actorValueIndex, &intOut, &curValue, &maxValue, 0);
        RecArr recArr;  // src: GUESS (low)
        Rec* rec /* src: GUESS (low) */ = recArr.r;
        void* avName /* src: GUESS (medium) */ = ActorValueList_GetActorValueName(actorValueIndex);
        rec[0].a = 0;
        rec[0].k = 4;
        rec[0].u.i = (long long)avName;
        ActorValueOwner* subObj /* src: GUESS (low) */ = &static_cast<ActorValueOwner&>(*g_pPlayer);  // src: GUESS (confidence: low) (read off the code: subObj -> ActorValueOwner)
        float subValue /* src: GUESS (low) */ = subObj->GetActorValue(actorValueIndex);
        rec[1].a = 0;
        rec[1].k = 3;
        rec[1].u.d = subValue;
        float percent /* src: GUESS (medium) */ = curValue / maxValue * 100.0f;
        rec[2].a = 0;
        rec[2].k = 3;
        rec[2].u.d = percent;
        unsigned char resolveFlag /* src: GUESS (medium) */ = (*(unsigned char*)&this->bottomBarInfo.type & 0x8f) == 8;
        ((unsigned char (*)(void** self, char* slot2, long long extra, const char* name, char* recs, unsigned count, char resolve))GFxValue_ObjectInterface_Invoke)((void**)this->bottomBarInfo.objectInterface, (char*)this->bottomBarInfo.value, 0, "UpdateCraftingInfo",
                                                                                                                                                                    (char*)rec, 3, resolveFlag);
    }
}

// sub_1409248e0  name: CraftingSubMenus::CraftingSubMenu::ProcessEvent  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSTEventSink<TESFurnitureEvent>; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// sub_1409248e0: if a2 matches the tagged record (type==1, key==DAT_1431df300), notify via sub_1401b47f0; returns 0.
BSEventNotifyControl CraftingSubMenus__CraftingSubMenu::ProcessEvent(const TESFurnitureEvent* record_ /* src: GUESS (medium) */, BSTEventSourceT<TESFurnitureEvent>* a_eventSource) {
    SKD_FN(1409248e0);
    TESFurnitureEvent* record = (TESFurnitureEvent*)record_;  // EVID1 w10: the typed parameter, read as before
    BSTEventSink* self /* src: GUESS (low) */ = (BSTEventSink*)(&static_cast<BSTEventSinkT<TESFurnitureEvent>&>(*this));
    // record+0x10 holds the type (must be 1); record+0 holds the key compared against the global.
    if ((int)record->type == 1 && (long long)record->actor == (long long)TESObjectREFR_pPlayerRefr)
        UIMessageQueue_AddMessage((char*)g_pUIMessageQueue, &g_pInterfaceStrings->craftingMenu, 3, 0);
    return BSEventNotifyControl::kContinue;
}

// sub_1409264c0  name: CraftingSubMenus::CraftingSubMenu::SetMenuDescription  // src: LE_MAP (?SetMenuDescription@CraftingSubMenu@CraftingSubMenus@@IAEXPBD@Z, matched within its source file (tools: small pool), confidence: medium: score 11.0, gap 4.9)
// sub_1409264c0: resolves a variable-holder from the menu's context (key DAT_141973a30), then looks a
// second key (DAT_1418eecd4) up in it with a3 as the default; both result slots are released by their
// scope guards (flag bit 6 set -> sub_140cf6890).
void CraftingSubMenus__CraftingSubMenu::SetMenuDescription(void* arg__p) {
    SKD_FN(1409264c0);
    Opaque_1409264c0_arg* arg /* src: GUESS (low) */ = (Opaque_1409264c0_arg*)arg__p;
    Slot holder;  // src: GUESS (low) resolved variable-holder slot
    holder.p = 0;
    holder.flags = 0;
    if (GFxValue_ObjectInterface_GetMember(this->craftingMenu.objectInterface, (void*)this->craftingMenu.value, str_MenuDescription, &holder,
                                           (this->craftingMenu.type & 0x8f) == 8)) {
        Slot value;  // src: GUESS (low) second lookup result slot
        value.p = 0;
        value.flags = 4;
        value.tail = arg;
        GFxValue_ObjectInterface_SetMember(holder.p, holder.tail, str_text, &value, (holder.flags & 0x8f) == 8);
    }
}

// sub_1409283d0  name: CraftingSubMenus::CraftingSubMenu::UpdateItemInfo  // src: GUESS (confidence: medium) (sets the "itemInfo" Scaleform member, builds the required-ingredient array, updates player info, and)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_1409283d0: populates itemInfo, required-ingredient list, and player info in crafting menu
void CraftingSubMenus__CraftingSubMenu::UpdateItemInfo() {
    SKD_FN(1409283d0);
    CraftingSubMenus__ConstructibleObjectMenu* menu = (CraftingSubMenus__ConstructibleObjectMenu*)this;
    GFxVal arrVal;

    unsigned int idx = menu->currentIndex;
    if (idx < menu->recipes.size) {
        Struct_1409283d0_entryPtr* entryPtr = (Struct_1409283d0_entryPtr*)*(char**)((char*)menu->recipes.data + ((uintptr_t)idx << 4));
        InvEntry tempEntry(entryPtr->createdItem);

        if (((menu->itemInfo.type & 0x8Fu) - 6u) <= 2u) {
            ((ItemCard*)((ItemCardUpdater*)menu->itemCard))->SetItem((void**)tempEntry.buf, false);
            if (!menu->showsItemCardName) {
                GFxVal* pItem = (GFxVal*)menu->itemCard;
                if (GFxValue_ObjectInterface_HasMember((char**)pItem->p0, (char*)pItem->ptr, "name", pItem->isDisplayObj())) {
                    GFxVal* pItem2 = (GFxVal*)menu->itemCard;
                    GFxValue_ObjectInterface_DeleteMember((char**)pItem2->p0, (char*)pItem2->ptr, "name", pItem2->isDisplayObj());
                }
            }
            menu->SetItemCardInfo(menu->itemCard);  // src: GUESS (confidence: low) (read off the code: vcall CraftingSubMenus__ConstructibleObjectMenu)
            ((bool (*)(void** self, char* slot2, void* key, void* arg, char resolve))GFxValue_ObjectInterface_SetMember)(
                (void**)menu->itemInfo.objectInterface,
                (char*)menu->itemInfo.value,
                "itemInfo",
                menu->itemCard,
                (unsigned char)(menu->itemInfo.type & 0x8F) == 8);
        }

        ReqArray reqs;
        BGSConstructibleObject* curEntry = (BGSConstructibleObject*)*(char**)((char*)menu->recipes.data + ((uintptr_t)menu->currentIndex << 4));  // src: GUESS (confidence: low) (read off the code: curEntry -> BGSConstructibleObject)
        BGSConstructibleObject_GetRequiredItems(curEntry, (char*)&reqs);

        void* movieView = menu->view;
        ((GFxMovieView*)movieView)->vtbl->CreateArray((GFxMovieView*)movieView, &arrVal);

        ReqElem* p = reqs.data;
        ReqElem* it = p;
        unsigned int count = reqs.size;
        if (!count) {
            it = 0;
        }
        for (;;) {
            ReqElem* end = count ? (p + count) : 0;
            if (it == end) {
                break;
            }
            int playerCount = it->playerCount;
            int reqCount = it->reqCount;
            void* nameStr = it->name;

            void* mv = menu->view;
            if (mv && (arrVal.type & 0x8F) == 7) {
                GFxVal elemObj;
                ((GFxMovieView*)mv)->vtbl->CreateObject((GFxMovieView*)mv, &elemObj, nullptr, nullptr, 0);

                elemObj.SetMember("Name", GFxVal(nameStr));
                elemObj.SetMember("RequiredCount", GFxVal((double)reqCount));
                elemObj.SetMember("PlayerCount", GFxVal((double)playerCount));

                GFxValue_ObjectInterface_PushBack((void**)arrVal.p0, (char*)arrVal.ptr, &elemObj);
            }
            ++it;
            count = reqs.size;
            p = reqs.data;
        }
    }

    CraftingSubMenus_CraftingSubMenu_UpdateIngredients(menu, sRequirementsText, (long long*)&arrVal, 1);

    TESFurniture* subObj = menu->furniture;
    int bVal = (signed char)subObj->workBenchData.usesSkill;
    if ((unsigned char)(bVal - 6) <= 0x11u) {
        menu->UpdateCraftingInfo(bVal);
    } else {
        if (((menu->bottomBarInfo.type & 0x8Fu) - 6u) <= 2u) {
            InventoryMenu_PopulatePlayerStats((GFxObj*)menu->bottomBar);
            ((unsigned char (*)(void** self, char* slot2, long long extra, const char* name, char* recs, unsigned count, char resolve))GFxValue_ObjectInterface_Invoke)(
                (void**)menu->bottomBarInfo.objectInterface,
                (char*)menu->bottomBarInfo.value,
                0,
                "UpdatePlayerInfo",
                (char*)menu->bottomBar,
                1,
                (unsigned char)(menu->bottomBarInfo.type & 0x8F) == 8);

            GFxVal typeVal(0.0);
            GFxVal* pItem = (GFxVal*)menu->itemCard;
            ((bool (*)(void** ctx, VObj* obj, void* x, char* var, bool flag))GFxValue_ObjectInterface_GetMember)(
                (void**)pItem->p0,
                (VObj*)pItem->ptr,
                "type",
                (char*)&typeVal,
                pItem->isDisplayObj());

            ((unsigned char (*)(void** self, char* slot2, long long extra, const char* name, char* recs, unsigned count, char resolve))GFxValue_ObjectInterface_Invoke)(
                (void**)menu->bottomBarInfo.objectInterface,
                (char*)menu->bottomBarInfo.value,
                0,
                "SetPlayerInfoType",
                (char*)&typeVal,
                1,
                (unsigned char)(menu->bottomBarInfo.type & 0x8F) == 8);
        }
    }
}
