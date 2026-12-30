// BarterMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BarterMenu.h
#include "types/GFxMovieView.h"
#include "types/GRefCountImplCore.h"
#include "types/BSHandleRefObject.h"
#include "types/TESObjectREFR.h"
#include "types/UserEvents.h"
#include "types/MenuItemEntry.h"
#include "types/UIMessage.h"
#include "types/MemoryManager.h"
#include "types/BSScaleformManager.h"
#include "types/UIBlurManager.h"
#include "types/Inventory3DManager.h"
#include "types/UIMessageQueue.h"
#include "types/NiRefObject.h"
#include "types/ItemList.h"
#include "types/ItemCard.h"
#include "types/IMenu.h"
#include <windows.h>
#include <stdint.h>
#include "types/BarterMenu.h"
#include <intrin.h>
#include <new>
#include "types/GMemoryHeap.h"
#include "skd_ints.h"
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names
#include "types/Struct_140901360.h"

namespace {
// Struct_GFxString_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_GFxString_p {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_140900580_arrPart: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140900580_arrPart {
    unsigned char _pad_0[0x10];
    unsigned char itemCount[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140900580_arrPart) == 0x18, "Struct_140900580_arrPart layout");
}

namespace {
// Struct_140900580_msgData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140900580_msgData {
    unsigned char _pad_0[0x10];
    unsigned int refHandle;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    unsigned long long userEvent;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140900580_msgData) == 0x20, "Struct_140900580_msgData layout");
}

namespace {
// Struct_140900580_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140900580_arr {
    void* items;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140900580_arr) == 0x18, "Struct_140900580_arr layout");
}

// Opaque_140900580_card: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140900580_card;
extern "C" char DAT_14196f408[];
extern "C" char DAT_14196f450[];
extern "C" char DAT_14196f460[];
extern "C" char DAT_14196f478[];
extern "C" char DAT_1418f4e60[];
extern "C" BSScaleformManager* DAT_14369b060;
extern "C" UIBlurManager* DAT_143230018;
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
struct Struct_140cf5a40;
extern "C" void SendHUDMessage_PushHUDMode(char* a);  // 140935090
extern "C" bool GFxValue_ObjectInterface_GetMember(Struct_140cf5a40* ctx, char* obj, void* x, char* var, bool flag);
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" void* DAT_14219ded8;
extern "C" void* sub_1401c2b70(BarterMenu* self);
extern "C" void UIBlurManager_DecrementBlurCount(char* blurMgr /* src: GUESS (low) */);  // 14098caa0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
namespace {
struct Guard {
    ~Guard() {}
};
}
namespace {
struct Obj;
struct VObj;
struct Provider;
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char vtbl_1417e16e8[];
extern "C" double DAT_141839ea8;
extern "C" char vtbl_14196f398[];
extern "C" char vtbl_14196f548[];
extern "C" char vtbl_14196f560[];
extern "C" float DAT_141b5be28;
extern "C" float DAT_1420aeae0;
extern "C" float DAT_1420aeaf8;
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" UserEvents* DAT_1432048d0;
extern "C" unsigned int DAT_143230774;
extern "C" char* DAT_143230778;
extern "C" Inventory3DManager* DAT_1432309f8;  // class: Inventory3DManager (te: singleton (methods retail calls on it))
extern "C" uint64_t DAT_143255ba8;
extern "C" uint64_t DAT_143255bb0;
extern "C" uint64_t DAT_143255bb8;
extern "C" unsigned int DAT_143255bc4;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(unsigned* handle, char** out);  // 14018ff80
extern "C" void UIMessageQueue_AddMessage(char* self, void* src, int type, void* data);  // 1401b47f0
extern "C" void BGSEntryPoint_HandleEntryPoint(int id_, Obj* obj, ...);  // 14038cff0
extern "C" void Barter_ComputeSpeechMultipliers(float val, float* buyMult, float* sellMult);  // 140420be0
extern "C" float ActorValueOwner_GetClampedActorValue(char* self, int idx);  // 140447180
extern "C" void* GFxValue_ctor_75550(char* self);  // 140575550
extern "C" unsigned GFxValue_Release(char* self);  // 140575960
extern "C" long long BarterMenu_SetCategoriesList(IMenu* self);  // 140901d20
extern "C" void BarterMenu_UpdateList(char* menu);  // 140902270
extern "C" void ItemList_ClearItems(char* self);  // 140904f70
extern "C" void SendHUDMessage_PopHUDMode(char* a);  // 1409350a0
extern "C" bool Inventory3DManager_ToggleItemZoom(char* self);  // 14093e2a0
extern "C" unsigned char ItemMenu_InvokeSelectCategory(char* a1, double category);  // 140942370
extern "C" double GetItemCategoryIndex(char* filterName);  // 140942450
extern "C" void* ItemCard_ctor(char* outRec, void** srcRef);  // 140947110
extern "C" void* PlayerInfoUpdater_ctor(MenuItemEntry* self, void** a2);  // 140966cc0
extern "C" void TutorialMenu_OpenTutorialMenu(int param_1);  // 140987240
extern "C" void Menu_SendUserEvent(void* a1, unsigned char flag);  // 14098e7b0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" bool BSTArrayBase_InsertUninitialized(unsigned* count, void** alloc, char* data, unsigned cap, unsigned index, int elem);  // 140ce0ab0
extern "C" long RefCountImpl_AddRef(char* self);  // 140cf31e0
extern "C" void GFxValue_ObjectInterface_ObjectAddRef(void* /*unused*/, char* tag, int* obj);  // 140cf6830
extern "C" void FxValue_AssignAndInvokeCall(void* ctx, void* val, Provider* prov, void* unused);  // 14117a9d0
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
namespace {

struct TagScope {
    unsigned oldTag;
    __forceinline TagScope(unsigned newTag) {
        oldTag = core1_tlsAllocTag;
        core1_tlsAllocTag = newTag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = oldTag;
    }
};

struct GFxVal {
    void* p0;
    unsigned int type;
    unsigned int pad;
    union {
        uint64_t u64;
        double d;
    };

    __forceinline GFxVal() : p0(nullptr), type(0) {}
    __forceinline GFxVal(double v) : p0(nullptr), type(3) { d = v; }

    __forceinline ~GFxVal() {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(p0, (char*)this, (int*)u64);
        }
    }

    __forceinline void ClearForOverwrite() {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(p0, (char*)this, (int*)u64);
            p0 = nullptr;
        }
    }

    __forceinline GFxVal& operator=(const GFxVal& rhs) {
        if (this != &rhs) {
            if ((type >> 6) & 1) {
                GFxValue_ObjectInterface_ObjectRelease(p0, (char*)this, (int*)u64);
                p0 = nullptr;
            }
            type = rhs.type;
            u64 = rhs.u64;
            if ((rhs.type >> 6) & 1) {
                p0 = rhs.p0;
                GFxValue_ObjectInterface_ObjectAddRef(rhs.p0, (char*)this, (int*)u64);
            }
        }
        return *this;
    }
};

struct FxArgs0 {
    void* vtbl;
    char values[24];
    unsigned int idx;

    __forceinline FxArgs0() {
        vtbl = vtbl_14196f560;
        EHVectorConstructorIterator(values, 0x18, 1, (void(__cdecl*)(void*))GFxValue_ctor_75550, (void(__cdecl*)(void*))GFxValue_Release);
        idx = 1;
    }
    __forceinline ~FxArgs0() {
        CRT_EHVectorDestructorIterator(values, 0x18, 1, (void (*)(void*))GFxValue_Release);
    }
};

struct FxArgs2 {
    void* vtbl;
    GFxVal values[3];
    unsigned int idx;

    __forceinline FxArgs2() {
        vtbl = vtbl_14196f548;
        EHVectorConstructorIterator(values, 0x18, 3, (void(__cdecl*)(void*))GFxValue_ctor_75550, (void(__cdecl*)(void*))GFxValue_Release);
        idx = 1;
    }
    __forceinline ~FxArgs2() {
        CRT_EHVectorDestructorIterator(values, 0x18, 3, (void (*)(void*))GFxValue_Release);
        vtbl = vtbl_14196f398;
    }
    __forceinline void Add(const GFxVal& v) {
        if (idx <= 2) {
            GFxVal* dst = &values[idx];
            idx++;
            *dst = v;
        }
    }
};

__forceinline void* MMAlloc(size_t sz) {
    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
}

}
extern "C" void BarterMenu_UpdateItem3D(void* self);  // 140901360
extern "C" void BarterMenu_RequestItemCardInfo(char* self);  // 1409013c0
extern "C" void UIMessageQueue_AddMessage_On_014b0();  // 1409014b0
extern "C" void BarterMenu_ItemSelect(void* self);  // 1409014e0
extern "C" void BarterMenu_GetRawDealWarningString(void* self);  // 140901840
extern "C" void BarterMenu_ZoomItemModel(void* self);  // 140901a30
extern "C" long long BarterMenu_QuantitySliderOpen(char* self);  // 140901c20
extern "C" void MenuConfirm_SetTrue();  // 140905d10
extern "C" void MenuConfirm_SetFalse();  // 140905d20
extern "C" void PlayMenuAcceptSound(void* self);  // 140991e00
extern "C" void** GString_ctor_fc860(void** out, const char* str);  // 140cfc860
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" char str_14184ce08[];
extern "C" char str_14196f488[];
extern "C" char str_14196f498[];
extern "C" char str_14196f4b0[];
extern "C" char str_14196f4c0[];
extern "C" char str_14196f4d0[];
extern "C" char str_14196f4e8[];
extern "C" char str_14196f500[];
extern "C" char str_14196f518[];
extern "C" char str_14196f528[];
namespace {
struct GFxString {
    uintptr_t ptr;

    __forceinline GFxString(const char* s) {
        GString_ctor_fc860((void**)&ptr, s);
    }

    __forceinline ~GFxString() {
        uintptr_t p = ptr & ~(uintptr_t)3;
        if (_InterlockedExchangeAdd((volatile long*)&((Struct_GFxString_p*)p)->unk08[0], -1) == 1) {
            void* heap = GMemory_pGlobalHeap;
            ((GMemoryHeap*)heap)->vtbl->Free((GMemoryHeap*)heap, (void*)p);
        }
    }
};

struct CallbackProcessor {
    virtual void Process() = 0;
    virtual void Add(const GFxString& name, void* fn) = 0;
};
}
extern "C" bool UI_QPauseMenuDisabled(char* a);  // 1411696e0
extern "C" unsigned* Actor_GetActorHandle(char* obj, unsigned* out);  // 140687400
extern "C" char* DAT_14219e5c0;
namespace {
struct Provider_140901f10;
}
extern "C" int InventoryChanges_GetGoldAmount(char* self);  // 140239b70
extern "C" const char* TESNPC_GetShortName(char* self);  // 1403bf1a0
extern "C" long long* GFxValue_assign(long long* a, long long* b);  // 1405759c0
extern "C" int TESObjectREFR_GetGoldAmount(char* self);  // 14068be50
extern "C" void InventoryMenu_PopulatePlayerStats(char* gfxObj);  // 140966d10
extern "C" char vtbl_14196f5f0[];
namespace {

struct GFxValue {
    void* pObjectInterface;
    unsigned int Type;
    unsigned int pad0C;
    union {
        double NValue;
        const char* pString;
        void* pData;
    };

    GFxValue() {
        GFxValue_ctor_75550((char*)this);
    }

    __forceinline GFxValue(double v) : pObjectInterface(0), Type(3) {
        NValue = v;
    }

    __forceinline GFxValue(const char* s) : pObjectInterface(0), Type(4) {
        pString = s;
    }

    ~GFxValue() {
        GFxValue_Release((char*)this);
    }

    __forceinline void ReleaseInline() {
        if ((Type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(pObjectInterface, (char*)this, (int*)pData);
        }
    }

    __forceinline GFxValue& operator=(const GFxValue& rhs) {
        if (this != &rhs) {
            if ((Type >> 6) & 1) {
                GFxValue_ObjectInterface_ObjectRelease(pObjectInterface, (char*)this, (int*)pData);
                pObjectInterface = 0;
            }
            Type = rhs.Type;
            pData = rhs.pData;
            if ((rhs.Type >> 6) & 1) {
                pObjectInterface = rhs.pObjectInterface;
                GFxValue_ObjectInterface_ObjectAddRef(pObjectInterface, (char*)this, (int*)pData);
            }
        }
        return *this;
    }
};

struct Provider_140901f10 {
    void* vftable;
    GFxValue args[5];
    unsigned int idx;
    unsigned int pad84;

    __forceinline Provider_140901f10() {
        vftable = vtbl_14196f5f0;
        idx = 1;
    }

    // args[1..4] are the payload slots; index 0 is left for the caller
    __forceinline void Add_140901f10(const GFxValue& v) {
        if (idx <= 4) {
            args[idx++] = v;
        }
    }
};

struct ObjectHandlePtr {
    char* p;
    __forceinline ObjectHandlePtr() : p(0) {}
    // release the handle's refcount; the vcall at +8 runs when the low 10 bits wrap to zero
    __forceinline ~ObjectHandlePtr() {
        char* rc = p + 0x20;
        int prev = _InterlockedExchangeAdd((volatile long*)(rc + 8), -1);
        if (((prev - 1) & 0x3FF) == 0) {
            ((NiRefObject*)rc)->DeleteThis();
        }
    }
};

}
extern "C" void* vtbl_14196f408[];
extern "C" void crt_global_delete(void* block, unsigned int size);  // 141177a80
namespace {
// Scope guards run the member teardown when the destructor body's block exits.
struct BaseGuard {
    void** self;  // src: GUESS (high) the BarterMenu object, viewed as IMenu base
    __forceinline ~BaseGuard() {
        ((IMenu*)self)->Destruct();
    }
};

struct ValGuard {
    char* self;  // src: GUESS (high) the BarterMenu object, byte-offset access
    __forceinline ~ValGuard() {
        if ((*(uint32_t*)(self + 0x50) >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(*(void**)(self + 0x48), self + 0x48, *(int**)(self + 0x58));
            *(void**)(self + 0x48) = nullptr;
        }
    }
};

struct ArrGuard {
    char* self;  // src: GUESS (high) the BarterMenu object, byte-offset access
    __forceinline ~ArrGuard() {
        if (*(void**)(self + 0x80)) {
            BSTArrayHeapAllocator_Deallocate((void**)(self + 0x80));
            *(uint32_t*)(self + 0x90) = 0;
        }
        BSTArrayBase_dtor_e0ca0(self + 0x90);
        BSTArrayHeapAllocator_dtor(self + 0x80);
    }
};
}
struct FxResponseArgsList;
struct TESObjectREFR;
struct PlayerCharacter;
// Opaque_140901d20_catSource: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140901d20_catSource;
// Opaque_140901d20_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140901d20_unusedArg;
// sub_140901d20: builds FxResponseArgsList category args and dispatches "SetCategoriesList" to the provider.
struct Provider_140901d20;
namespace {
struct FxVal {
    void* p;
    unsigned flags;
    unsigned pad;
    void* extra;
};
struct ArgList {
    void* vt;
    void* begin;
    void* end;
    void* v13;
    FxVal a;
    FxVal b;
    FxVal c;
    FxVal d;
};
struct HandleRef {
    char* p;
    HandleRef(char* x) : p(x) {}
    ~HandleRef() {
        if (p && ((_InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1) & 0x3FF) == 0)
            ((NiRefObject*)(p + 0x20))->DeleteThis();
    }
};
inline bool bit6(unsigned x) { return ((unsigned char)(x >> 6) & 1) != 0; }
}
extern "C" long long TESObjectREFR_GetDisplayFullName(TESObjectREFR*);  // 1402f08d0
extern "C" void* TESObjectREFR_GetBaseFullName(void* a);  // 1402f0b30
extern "C" unsigned long long GFxValueArray_PushBack(void* lst, const void* val);  // 140905790
extern "C" long long ReleaseGFxValueArray(void* b, long long e);  // 140905220
extern "C" void ItemList_AddCategories(FxResponseArgsList* self, const char* val, bool flag);  // 1409404e0
extern "C" char DAT_14196f3b0[];
extern "C" char DAT_14196f5b8[];
extern "C" char DAT_141b58020[];
struct VObj_140905050;
namespace {
struct TagScope_140905050 {
    unsigned old;
    TagScope_140905050(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope_140905050() { core1_tlsAllocTag = old; }
};
}
namespace {
// Struct_140901360_unk28: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140901360_unk28 {
    unsigned char _pad_0[0x10];
    signed char isItemShown;  // 10  src: GUESS (low)
};
}
struct Inventory3DManager;
struct InventoryEntryData;
struct ItemList;
namespace {
// Struct_140901360_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140901360_owner {
    unsigned char _pad_0[0x30];
    void* itemList;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140901360_owner) == 0x38, "Struct_140901360_owner layout");
}
namespace {
// Struct_140901360_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140901360_self {
    unsigned char _pad_0[0x18];
    void* itemMenuData;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    void* state;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140901360_self) == 0x30, "Struct_140901360_self layout");
}
extern "C" long long ItemList_GetSelectedItem(ItemList* p);  // 140905290
extern "C" void Inventory3DManager_LoadInventoryItem_3ddd0(Inventory3DManager* p, InventoryEntryData* x);  // 14093ddd0
struct FxDelegateArgs;
namespace {
// Struct_140901840_args: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140901840_args {
    unsigned char _pad_0[0x8];
    unsigned int valueType;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140901840_args) == 0x10, "Struct_140901840_args layout");
}
namespace {
// Struct_140901840_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140901840_v3 {
    unsigned char _pad_0[0x9C];
    unsigned int vendorGold;  // 9C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140901840_v3) == 0xA0, "Struct_140901840_v3 layout");
}
namespace {
// Struct_140901840_a1_unk28: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140901840_a1::unk28; class not known)
struct Struct_140901840_a1_unk28 {
    unsigned char _pad_0[0x10];
    double unk10;  // 10
};
static_assert(sizeof(Struct_140901840_a1_unk28) == 0x18, "Struct_140901840_a1_unk28 layout");
}
namespace {
// Struct_140901840_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of FxDelegateArgs at the same offsets
struct Struct_140901840_a1 {
    unsigned char _pad_0[0x18];
    void* _handler;  // 18
    unsigned char _pad_20[0x8];
    Struct_140901840_a1_unk28* _args;   // 28
    unsigned int _numArgs;                 // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140901840_a1) == 0x38, "Struct_140901840_a1 layout");
}
struct MemoryManager;
extern "C" int FormatString_27190(void* a, const char* fmt, ...);  // 140127190
extern "C" long long FxDelegateArgs_Respond(FxDelegateArgs* self, void* fxResponseArgs);  // 14117a8a0
extern "C" void* vtbl_14196f5d8;
extern "C" const char* DAT_1420aea98;
namespace {

struct BSString {
    char* data;
    uint32_t lenCap;

    __forceinline BSString() : data(nullptr), lenCap(0) {}
    __forceinline ~BSString() {
        char* p = data;
        if (p) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(p, false);
        }
    }
    __forceinline const char* c_str() const {
        return data ? data : str_Empty_19;
    }
};

struct GFxValue_140901840 {
    void* obj;
    uint32_t type;
    uint32_t pad;
    const char* val;

    GFxValue_140901840() {
        ((void* (*)(void* self))GFxValue_ctor_75550)(this);
    }
    __forceinline explicit GFxValue_140901840(const char* s) : obj(nullptr), type(4), val(s) {}
    ~GFxValue_140901840() {
        GFxValue_Release((char*)this);
    }

    __forceinline void Clean() {
        if ((uint8_t)(type >> 6) & 1) {
            ((void (*)(void* unused, void* t, void* p))GFxValue_ObjectInterface_ObjectRelease)(obj, this, (int*)val);
            obj = nullptr;
        }
    }

    __forceinline GFxValue_140901840& operator=(const GFxValue_140901840& rhs) {
        if (this != &rhs) {
            Clean();
            type = rhs.type;
            val = rhs.val;
            if ((uint8_t)(rhs.type >> 6) & 1) {
                obj = rhs.obj;
                ((void (*)(void* /*unused*/, void* tag, void* obj))GFxValue_ObjectInterface_ObjectAddRef)(obj, this, (int*)val);
            }
        }
        return *this;
    }
};

struct FxResponseArgsBase {
    void* vtbl;
    __forceinline ~FxResponseArgsBase() {
        vtbl = &(*(void**)&vtbl_14196f398);
    }
};

struct FxResponseArgs1 : FxResponseArgsBase {
    GFxValue_140901840 vals[2];
    uint32_t idx;
    uint32_t pad;

    __forceinline FxResponseArgs1() {
        vtbl = &vtbl_14196f5d8;
        idx = 1;
    }
    __forceinline void Add_140901840(const GFxValue_140901840& v) {
        if (idx <= 1) {
            vals[idx++] = v;
        }
    }
};

}

// sub_140900350  name: BarterMenu::BarterMenu  // src: LE_MAP (??0BarterMenu@@QAE@XZ, matched within its source file (tools: small pool), confidence: medium: score 19.7, gap 5.0)
// BarterMenu ctor (sub_140900350): zero-init fields, sub-ctors, menu registration, Menu_mc/bPCControlsReady checks.
BarterMenu* BarterMenu::Construct() {
    SKD_FN(140900350);
    struct Frame {
        long long hostRef;  // src: GUESS (low)
        int hostFlags;  // src: GUESS (low)
        int* hostOut;  // src: GUESS (low) [retyped hostOut -> int*: GUESS (confidence: low), read off the code]
    } hostInfo;  // src: GUESS (low)
    this->IMenu::Construct();
    (*(void**)this) = BarterMenu_vftable;
    this->itemList = nullptr;
    this->itemCard = nullptr;
    this->bottomBar = nullptr;
    this->root.objectInterface = nullptr;
    this->root.type = 0;
    this->selectedItem = 0;
    this->unk68 = 0;
    this->unk70 = 0;
    this->unk78 = 0;
    BSTArrayHeapAllocator_ctor((char*)&this->pendingRefreshItems);
    BSTArrayBase_ctor((char*)&this->playerGold);
    *(long long*)&this->playerLevel = 0;
    this->sortMode = 0;
    this->pcControlsReady = false;
    this->menuFlags = 0xA489;
    BSScaleformManager_pInstance->LoadMovie(this, &this->uiMovie, str_BarterMenu, 2, 0.0f);
    this->inputContext = 3;
    this->depthPriority = 0;
    hostInfo.hostRef = 0;
    hostInfo.hostFlags = 0;
    if ((*(bool (**)(void*, char*, const char*))(*(char**)this->uiMovie + 0x88))(
            this->uiMovie, (char*)&this->root, str_MenuMc) &&
        GFxValue_ObjectInterface_GetMember((Struct_140cf5a40*)this->root.objectInterface, (char*)this->root.value,
                                           str_bPCControlsReady, (char*)&hostInfo.hostRef,
                                           ((int)this->root.type & 0x8F) == 8)) {
        this->pcControlsReady = true;
    }
    SendHUDMessage_PushHUDMode(str_InventoryMode);
    g_pUIBlurManager->IncrementBlurCount();
    if (((unsigned)hostInfo.hostFlags >> 6) & 1)
        GFxValue_ObjectInterface_ObjectRelease((void*)hostInfo.hostRef, (char*)&hostInfo.hostRef, hostInfo.hostOut);
    return this;
}

// sub_1409004c0  name: BarterMenu::~BarterMenu  // src: GUESS (confidence: high) (resets vtable to BarterMenu, decrements blur count, releases members at +0x48/+0x80/+0x90, then call)
// BarterMenu teardown: reset vtable, release members at +0x48/+0x80/+0x90, tail-call base cleanup.
void BarterMenu::Destruct() {
    SKD_FN(1409004c0);
    Guard guard;  // src: GUESS (low)
    (*(void**)this) = BarterMenu_vftable;
    sub_1401c2b70((BarterMenu*)g_pTESDataHandler);
    UIBlurManager_DecrementBlurCount((char*)g_pUIBlurManager);
    if (this->pendingRefreshItems.unk00) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->pendingRefreshItems);
        this->playerGold = 0;
    }
    BSTArrayBase_dtor_e0ca0(&this->playerGold);
    BSTArrayHeapAllocator_dtor(&this->pendingRefreshItems);
    if (this->root.type & 0x40) {
        ((void (*)(void* unused, char* value /* src: GUESS (low) */, int* ctx /* src: GUESS (low) */))GFxValue_ObjectInterface_ObjectRelease)(this->root.objectInterface, (char*)&this->root, (int*)this->root.value);
        this->root.objectInterface = 0;
    }
    this->IMenu::Destruct();
}

// sub_140900580  name: BarterMenu::ProcessMessage  // src: COMMONLIB (vtable slot 0x4: UI_MESSAGE_RESULTS ProcessMessage(UIMessage& a_message) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140900580: BarterMenu::ProcessMessage (UIMessage handler for BarterMenu)
__int64 BarterMenu::ProcessMessage(UIMessage* message /* src: GUESS (medium) */) {
    SKD_FN(140900580);
    TagScope tagScope(0x46);
    unsigned int res = 0;

    switch (message->type) {
    case 1: {
        g_pInventory3DManager->Begin3D(1);
        GFxVal itemListVal;
        void* view = this->uiMovie;
        ((void (*)(void*, const char*, GFxVal*, void*, int))((const GFxMovieView_vtbl*)(*(char**)view))->Invoke)(  // class: GUESS (confidence: medium) (read, not recorded)
            view, "_root.GetInventoryItemList", &itemListVal, nullptr, 0);

        ItemList* itemList = (ItemList*)MMAlloc(0x58);
        if (itemList) {
            GRefCountImplCore* v = (GRefCountImplCore*)this->uiMovie;
            if (v) {
                RefCountImpl_AddRef((char*)v);
                v = (GRefCountImplCore*)this->uiMovie;
            }
            itemList->view = v;
            GFxVal* rootField = (GFxVal*)&itemList->root;
            rootField->p0 = nullptr;
            rootField->type = 0;
            itemList->entryList.objectInterface = nullptr;
            itemList->entryList.type = 0;
            Struct_140900580_arrPart* arrPart = (Struct_140900580_arrPart*)&itemList->items;
            BSTArrayHeapAllocator_ctor((char*)arrPart);
            BSTArrayBase_ctor((char*)&arrPart->itemCount);
            itemList->updatePending = 0;

            GFxVal tempVal;
            *rootField = itemListVal;
            bool isDispObj = (itemListVal.type & 0x8F) == 8;
            GFxValue_ObjectInterface_GetMember((Struct_140cf5a40*)itemListVal.p0, (char*)itemListVal.u64, "entryList", (char*)&itemList->entryList, isDispObj);
        } else {
            itemList = nullptr;
        }
        this->itemList = itemList;

        Opaque_140900580_card* card = (Opaque_140900580_card*)MMAlloc(0x40);
        void* cardRes = card ? ItemCard_ctor((char*)card, &this->uiMovie) : nullptr;
        *(void**)&this->itemCard = cardRes;

        MenuItemEntry* bar = (MenuItemEntry*)MMAlloc(0x18);
        MenuItemEntry* barRes = (MenuItemEntry*)(bar ? PlayerInfoUpdater_ctor(bar, &this->uiMovie) : nullptr);
        *(void**)&this->bottomBar = barRes;

        FxArgs2 args;
        float buyMult = 1.0f;
        float sellMult = 1.0f;
        float factor = ActorValueOwner_GetClampedActorValue(g_pPlayer + 0xB8, 0x11);
        Barter_ComputeSpeechMultipliers(factor, &buyMult, &sellMult);

        TESObjectREFR* actor = nullptr;
        BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&BarterMenu_hVendorRef, (char**)&actor);
        BGSEntryPoint_HandleEntryPoint(8, (Obj*)g_pPlayer, (char*)actor, &buyMult);
        BGSEntryPoint_HandleEntryPoint(0x3C, (Obj*)g_pPlayer, (char*)actor, &sellMult);

        float minBuy = fMinBuyMult;
        float boundedBuy = (minBuy > buyMult) ? minBuy : buyMult;
        float one = kFloat_1_copy10;
        buyMult = (boundedBuy > one) ? boundedBuy : one;

        float maxSell = fMaxSellMult;
        float boundedSell = (maxSell < sellMult) ? maxSell : sellMult;
        sellMult = (boundedSell < one) ? boundedSell : one;

        {
            GFxVal vBuy((double)buyMult);
            args.Add(vBuy);
        }
        {
            GFxVal vSell((double)sellMult);
            args.Add(vSell);
        }

        FxValue_AssignAndInvokeCall(this->uiMovie, "SetBarterMultipliers", (Provider*)&args, nullptr);
        BarterMenu_SetCategoriesList(this);
        BarterMenu_UpdateList((char*)this);
        this->UpdatePlayerInfo();
        TutorialMenu_OpenTutorialMenu(0xF8);

        if (actor) {
            BSHandleRefObject* refBase = &static_cast<BSHandleRefObject&>(*actor);
            if (((_InterlockedExchangeAdd((volatile long*)&refBase->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)refBase)->DeleteThis();
            }
        }
        break;
    }
    case 3: {
        SendHUDMessage_PopHUDMode("InventoryMode");
        g_pInventory3DManager->End3D();

        ItemList* activeList = this->itemList;
        if (activeList) {
            ItemList_ClearItems((char*)activeList);
            void* movieView = activeList->view;  // src: GUESS (confidence: medium)
            if (movieView) {
                ((void (*)(void*))(*(const GFxMovieView_vtbl**)movieView)->Release)(movieView);  // class: GUESS (confidence: medium) (read, not recorded)
            }
            activeList->view = nullptr;
            if (activeList->items.data) {
                BSTArrayHeapAllocator_Deallocate((void**)&activeList->items);
                activeList->items.size = 0;
            } else {
                BSTArrayBase_dtor_e0ca0(&activeList->items.size);
            }
            BSTArrayHeapAllocator_dtor(&activeList->items);
            ((GFxVal*)&activeList->entryList)->ClearForOverwrite();
            ((GFxVal*)&activeList->root)->ClearForOverwrite();
            movieView = activeList->view;
            if (movieView) {
                ((void (*)(void*))(*(const GFxMovieView_vtbl**)movieView)->Release)(movieView);  // class: GUESS (confidence: medium) (read, not recorded)
            }
            operator_delete_sized(activeList, 0x58);
        }

        ItemCard* cardPanel = this->itemCard;
        if (cardPanel) {
            void* cardView = cardPanel->view;
            if (cardView) {
                ((void (*)(void*))(*(const GFxMovieView_vtbl**)cardView)->Release)(cardView);  // class: GUESS (confidence: medium) (read, not recorded)
            }
            FreeBlockAndNull((void**)&cardPanel->shoutRecoveryText);
            FreeBlockAndNull((void**)&cardPanel->infoText);
            ((GFxVal*)cardPanel)->ClearForOverwrite();
            operator_delete_sized(cardPanel, 0x40);
        }

        MenuItemEntry* bottomBarEntry = (MenuItemEntry*)this->bottomBar;
        if (bottomBarEntry) {
            ((GFxVal*)bottomBarEntry)->ClearForOverwrite();
            operator_delete_sized(bottomBarEntry, 0x18);
        }
        break;
    }
    case 7: {
        Struct_140900580_msgData* msgData = (Struct_140900580_msgData*)*(char**)&message->data;
        if (msgData) {
            uint64_t ev = msgData->userEvent;
            UserEvents* uis = g_pUserEvents;
            Inventory3DManager* ui = g_pInventory3DManager;
            if (ev == (uint64_t)uis->itemZoom.data ||
                (ev == (uint64_t)uis->cancel.data && ui->zoomDistance == 0.0f && ui->zoomProgress == kFloat_1_copy10)) {
                if (Inventory3DManager_ToggleItemZoom((char*)ui)) {
                    FxArgs0 args;
                    FxValue_AssignAndInvokeCall(this->uiMovie, "ToggleMenuFade", (Provider*)&args, nullptr);
                }
            }
        }
        break;
    }
    case 8: {
        Struct_140900580_msgData* msgData = (Struct_140900580_msgData*)*(char**)&message->data;
        if (msgData) {
            unsigned int handle = msgData->refHandle;
            if (handle == hPlayer || handle == BarterMenu_hVendorRef) {
                uint64_t item = msgData->userEvent;
                if (!item) {
                    BarterMenu_UpdateList((char*)this);
                    this->UpdatePlayerInfo();
                    break;
                }
                Struct_140900580_arr* arr = (Struct_140900580_arr*)&this->pendingRefreshItems;
                bool found = false;
                unsigned int idx = 0xFFFFFFFF;
                unsigned int count = arr->count;
                if (count) {
                    int low = 0;
                    int high = (int)count - 1;
                    if (high >= 0) {
                        do {
                            if (idx != 0xFFFFFFFF) break;
                            int mid = low + ((high - low) >> 1);
                            uint64_t val = ((uint64_t*)(arr->items))[mid];
                            if (item > val) {
                                low = mid + 1;
                            } else if (item >= val) {
                                idx = mid;
                                found = true;
                            } else {
                                high = mid - 1;
                            }
                        } while (low <= high);
                    }
                    if (idx == 0xFFFFFFFF) {
                        idx = low;
                    }
                } else {
                    idx = 0;
                }
                unsigned int foundIdx = found ? idx : 0xFFFFFFFF;
                if (foundIdx == 0xFFFFFFFF) {
                    unsigned int insIdx = 0xFFFFFFFF;
                    if (count) {
                        int low = 0;
                        int high = (int)count - 1;
                        if (high >= 0) {
                            do {
                                if (insIdx != 0xFFFFFFFF) break;
                                int mid = low + ((high - low) >> 1);
                                uint64_t val = ((uint64_t*)(arr->items))[mid];
                                if (item > val) {
                                    low = mid + 1;
                                } else if (item >= val) {
                                    insIdx = mid;
                                } else {
                                    high = mid - 1;
                                }
                            } while (low <= high);
                        }
                        if (insIdx == 0xFFFFFFFF) {
                            insIdx = low;
                            if (low == -1) break;
                        }
                    } else {
                        insIdx = 0;
                    }
                    void* functor[2];
                    functor[0] = vtbl_1417e16e8;
                    functor[1] = arr;
                    if (BSTArrayBase_InsertUninitialized(&arr->count, functor, (char*)arr->items, arr->capacity, insIdx, 8)) {
                        ((uint64_t*)(arr->items))[insIdx] = item;
                    }
                }
            }
        }
        break;
    }
    case 12: {
        Struct_140900580_msgData* msgData = (Struct_140900580_msgData*)*(char**)&message->data;
        if (!msgData) break;
        double d = GetItemCategoryIndex((char*)&msgData->refHandle);
        unsigned char handled = 1;
        if (d != kDouble_Neg1) {
            handled = ItemMenu_InvokeSelectCategory((char*)&this->root, d);
            Menu_SendUserEvent(&msgData->userEvent, handled);
            break;
        }
        uint64_t str = *(uint64_t*)&msgData->refHandle;
        if (str == ((uint64_t)g_pInterfaceStrings->closeMenu.data)) {
            g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->barterMenu, 3, nullptr);
            Menu_SendUserEvent(&msgData->userEvent, handled);
            break;
        }
        unsigned int newMode;
        if (str == g_strSortABC) {
            newMode = (this->sortMode == 1) + 1;
        } else if (str == g_strSortWeight) {
            newMode = (this->sortMode != 4) + 3;
        } else if (str == g_strSortValue) {
            newMode = (this->sortMode != 6) + 5;
        } else {
            Menu_SendUserEvent(&msgData->userEvent, handled);
            break;
        }
        this->sortMode = newMode;
        BarterMenu_UpdateList((char*)this);
        Menu_SendUserEvent(&msgData->userEvent, handled);
        break;
    }
    default: {
        if (g_pInventory3DManager->zoomDistance == 0.0f) {
            res = this->IMenu::ProcessMessage(message);
        }
        break;
    }
    }

    return res;
}

// sub_140901020  name: BarterMenu::PostDisplay  // src: COMMONLIB (vtable slot 0x6: void PostDisplay() override)
// sub_140901020: if (a1->+0x10) { vcall[+0x130](obj); return sub_14093dae0((char*)DAT_1432309f8); } (else rax undefined)
long long BarterMenu::PostDisplay_140901020() {
    SKD_FN(140901020);
    s64 returnValue;  // src: GUESS (low) (uninitialised on the no-movie path)
    char* movie = (char*)this->uiMovie;  // src: GUESS (medium) (GFxMovieView held in uiMovie)
    if (movie) {
        // movie vtable slot 0x130 (no header for GFxMovieView yet)
        ((GFxMovieView*)movie)->vtbl->Display((GFxMovieView*)movie);
        return g_pInventory3DManager->Render();
    }
    return returnValue;  // src: GUESS (low)
}

// sub_140901060  name: BarterMenu::Accept  // src: COMMONLIB (vtable slot 0x1: void Accept(CallbackProcessor* a_processor) override)
// BarterMenu::Accept (registers Scaleform callback functions with the FXDelegateHandler processor)
void BarterMenu::Accept(FxDelegateHandler__CallbackProcessor* a2__p) {
    SKD_FN(140901060);
    CallbackProcessor* a2 = (CallbackProcessor*)a2__p;
    (void)((void*)this);
    a2->Add(GFxString(str_PlaySound), (void*)&PlayMenuAcceptSound);
    a2->Add(GFxString(str_UpdateItem3D), (void*)&BarterMenu_UpdateItem3D);
    a2->Add(GFxString(str_RequestItemCardInfo), (void*)&BarterMenu_RequestItemCardInfo);
    a2->Add(GFxString(str_CloseMenu), (void*)&UIMessageQueue_AddMessage_On_014b0);
    a2->Add(GFxString(str_ItemSelect), (void*)&BarterMenu_ItemSelect);
    a2->Add(GFxString(str_GetRawDealWarningString), (void*)&BarterMenu_GetRawDealWarningString);
    a2->Add(GFxString(str_StartMouseRotation), (void*)&MenuConfirm_SetTrue);
    a2->Add(GFxString(str_StopMouseRotation), (void*)&MenuConfirm_SetFalse);
    a2->Add(GFxString(str_ZoomItemModel), (void*)&BarterMenu_ZoomItemModel);
    a2->Add(GFxString(str_QuantitySliderOpen), (void*)&BarterMenu_QuantitySliderOpen);
}

// sub_140901cc0  name: BarterMenu::OpenMenu  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140901cc0: if sub_1411696e0(DAT_14219e5c0) is false, latch *sub_140687400(a1,&v) into DAT_143255bc4 and tail-call sub_1401b47f0; else return the bool.
bool BarterMenu::OpenMenu() {
    SKD_FN(140901cc0);
    typedef bool (*TailFn)(char*, void*, int, void*);  // src: GUESS (medium) (tail-call signature)
    unsigned latchedValue;  // src: GUESS (medium)
    bool alreadyOpen = UI_QPauseMenuDisabled(UI_pInstance);  // src: GUESS (medium)
    if (!alreadyOpen) {
        unsigned* valuePtr = Actor_GetActorHandle((char*)this, &latchedValue);  // src: GUESS (medium)
        BarterMenu_hVendorRef = *valuePtr;
        // Tail-call the message queue with the menu's queue entry, as the original does.
        return ((TailFn)UIMessageQueue_AddMessage)((char*)g_pUIMessageQueue, &g_pInterfaceStrings->barterMenu, 1, 0);
    }
    return alreadyOpen;  // src: GUESS (low)
}

// sub_140901f10  name: BarterMenu::UpdatePlayerInfo  // src: LE_MAP (?UpdatePlayerInfo@BarterMenu@@IAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 18.4, gap 13.3)
// sub_140901f10: populates FxResponseArgs<4> with player level, XP, name, and formatted string, then invokes "UpdatePlayerInfo"
void BarterMenu::UpdatePlayerInfo() {
    SKD_FN(140901f10);
    Provider_140901f10 resp;  // src: GUESS (high) (FxResponseArgs<4> payload)

    int playerLevel = TESObjectREFR_GetGoldAmount(g_pPlayer);  // src: GUESS (medium) (level getter result)
    this->playerLevel = playerLevel;
    {
        GFxValue tmp((double)playerLevel);  // src: GUESS (high) (temporary GFxValue for Add_140901f10)
        resp.Add_140901f10(tmp);
        tmp.ReleaseInline();
        _ReadWriteBarrier();
    }

    int playerXp = InventoryChanges_GetGoldAmount(*(char**)(((char*)g_pTESDataHandler) + 0xDB8));  // src: GUESS (medium) (XP getter result)
    this->vendorGold = playerXp;
    {
        GFxValue tmp((double)playerXp);  // src: GUESS (high) (temporary GFxValue for Add_140901f10)
        resp.Add_140901f10(tmp);
        tmp.ReleaseInline();
        _ReadWriteBarrier();
    }

    ObjectHandlePtr hObj;  // src: GUESS (medium) (smart pointer handle to player ref)
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&(BarterMenu_hVendorRef), &hObj.p);
    TESObjectREFR* obj = (TESObjectREFR*)hObj.p;  // src: GUESS (medium) (resolved player object)
    const char* name = TESNPC_GetShortName((char*)obj->data.objectReference);  // src: GUESS (medium) (player name string)
    {
        GFxValue tmp(name);  // src: GUESS (high) (temporary GFxValue for Add_140901f10)
        resp.Add_140901f10(tmp);
        tmp.ReleaseInline();
        _ReadWriteBarrier();
    }

    InventoryMenu_PopulatePlayerStats((char*)this->bottomBar);
    if (resp.idx <= 4) {
        GFxValue* dst = &resp.args[resp.idx++];  // src: GUESS (medium) (next free arg slot)
        GFxValue_assign((long long*)dst, (long long*)this->bottomBar);
    }

    ((void (*)(void* ctx, void* val, Provider_140901f10* prov, void* unused))FxValue_AssignAndInvokeCall)(this->uiMovie, "UpdatePlayerInfo", &resp, 0);
}

// sub_140904bb0  name: BarterMenu::~BarterMenu  // src: COMMONLIB (vtable slot 0x0: ~BarterMenu() override)
// sub_140904bb0: BarterMenu scalar deleting destructor
BarterMenu* BarterMenu::DeletingDtor(uint32_t flags /* src: GUESS (medium) */) {
    SKD_FN(140904bb0);
    {
        BaseGuard bg{(void**)this};
        ValGuard vg{(char*)this};
        ArrGuard ag{(char*)this};

        *(void***)this = vtbl_14196f408;
        sub_1401c2b70((BarterMenu*)(*(char**)&g_pTESDataHandler));
        UIBlurManager_DecrementBlurCount((char*)g_pUIBlurManager);
    }
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemoryHeap* heap = GMemory_pGlobalHeap;  // src: GUESS (medium) global heap object
            heap->vtbl->Free(heap, this);
            return this;
        }
        crt_global_delete(this, 0xA8);
    }
    return this;
}

// sub_140901d20  name: BarterMenu::SetCategoriesList  // src: LE_MAP (?SetCategoriesList@BarterMenu@@IAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 17.2, gap 12.0)
long long BarterMenu::SetCategoriesList() {
    SKD_FN(140901d20);
    IMenu* menu /* src: GUESS (medium) */ = (IMenu*)this;
    ArgList args;  // src: GUESS (medium)
    char* smartHandle = 0;  // src: GUESS (medium)
    args.vt = FxResponseArgsList_vftable;
    args.begin = 0;
    args.end = 0;
    args.v13 = 0;
    args.a.p = 0;
    args.a.flags = 1;
    args.a.extra = 0;
    GFxValueArray_PushBack(&args.begin, &args.a);
    if (bit6(args.a.flags))
        ((void (*)(void* unused, void* t, void* p))GFxValue_ObjectInterface_ObjectRelease)(args.a.p, &args.a.p, args.a.extra);
    smartHandle = 0;
    ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_8ff80)(&(*(unsigned*)&BarterMenu_hVendorRef), &smartHandle);
    char* handleBase = smartHandle;  // src: GUESS (medium)
    void* fullName = reinterpret_cast<void* (*)(long long)>(TESObjectREFR_GetDisplayFullName)((long long)smartHandle);  // src: GUESS (medium)
    // merchant display name entry
    ItemList_AddCategories((FxResponseArgsList*)&args, (const char*)fullName, true);
    {
        HandleRef guard(handleBase);  // keeps the handle alive until dispatch (src: GUESS (low))
        args.b.p = 0;
        args.b.flags = 4;
        args.b.extra = str_Empty_19;
        GFxValueArray_PushBack(&args.begin, &args.b);
        if (bit6(args.b.flags))
            ((void (*)(void* unused, void* t, void* p))GFxValue_ObjectInterface_ObjectRelease)(args.b.p, &args.b.p, args.b.extra);
        args.c.p = 0;
        args.c.flags = 3;
        args.c.extra = 0;
        GFxValueArray_PushBack(&args.begin, &args.c);
        if (bit6(args.c.flags))
            ((void (*)(void* unused, void* t, void* p))GFxValue_ObjectInterface_ObjectRelease)(args.c.p, &args.c.p, args.c.extra);
        args.d.p = 0;
        args.d.flags = 2;
        *(unsigned char*)&args.d.extra = 1;
        GFxValueArray_PushBack(&args.begin, &args.d);
        if (bit6(args.d.flags))
            ((void (*)(void* unused, void* t, void* p))GFxValue_ObjectInterface_ObjectRelease)(args.d.p, &args.d.p, args.d.extra);
    }
    Opaque_140901d20_catSource* catSource = (Opaque_140901d20_catSource*)TESObjectREFR_GetBaseFullName((*(PlayerCharacter**)&g_pPlayer));  // src: GUESS (low)
    ItemList_AddCategories((FxResponseArgsList*)&args, (const char*)catSource, false);
    Opaque_140901d20_unusedArg* unusedArg;  // src: GUESS (low)
    // dispatch "SetCategoriesList" to the movie's provider
    ((void (*)(void* ctx, void* val, Provider_140901d20* prov, void* unused))FxValue_AssignAndInvokeCall)(menu->uiMovie, str_SetCategoriesList, (Provider_140901d20*)&args, unusedArg);
    ReleaseGFxValueArray(args.begin, (long long)args.end);
    return ((long long (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, args.begin);
}

// sub_140905050  name: BarterMenu::Create  // src: GUESS (confidence: medium) (allocates 0xA8-byte BarterMenu under tag 0x46)
// Allocates and initializes a BarterMenu object (0xA8 bytes) under the TLS tag 0x46 scope; returns it or null.
// static
BarterMenu* BarterMenu::Create() {
    SKD_FN(140905050);
    TagScope_140905050 tag(0x46);  // src: GUESS (medium)
    BarterMenu* self = (BarterMenu*)((char* (*)(char*, unsigned int, int))(*(GMemoryHeap_vtbl**)(*(char**)&GMemory_pGlobalHeap))->Alloc_A)((*(char**)&GMemory_pGlobalHeap), 0xA8, 0);
    if (self) {
        self->IMenu::Construct();
        *(void**)self = BarterMenu_vftable;
        self->itemList = 0;
        self->itemCard = 0;
        self->bottomBar = 0;
        self->root.objectInterface = 0;
        self->root.type = 0;
        *(void**)&self->selectedItem = 0;
        *(void**)&self->unk68 = 0;
        *(void**)&self->unk70 = 0;
        self->unk78 = 0;
        ((char* (*)(void* sub /* src: GUESS (low) */))BSTArrayHeapAllocator_ctor)(&self->pendingRefreshItems);
        ((char* (*)(void* sub /* src: GUESS (low) */))BSTArrayBase_ctor)(&self->playerGold);
        *(void**)&self->playerLevel = 0;  // src: GUESS (confidence: medium) (read off the code: member BarterMenu (member `playerLevel`, written through a `void*` view))
        self->sortMode = 0;
        self->pcControlsReady = 0;
        self->menuFlags = 0xA489;
        BSScaleformManager_pInstance->LoadMovie(self, &self->uiMovie, str_BarterMenu, 2, 0.0f);
        self->inputContext = 3;
        self->depthPriority = 0;
        // ONE 0x18 GFxValue {v5; type v6 @+8; value v7 @+0x10} (retail rsp0-0x50): sub_140cf5a40 fills it
        struct {
            long long valObj;
            int valType;
            int pad;
            long long valData;
        } val = {0, 0};  // src: GUESS (medium)
        long long& valObj = val.valObj;  // src: GUESS (low)
        int& valType = val.valType;  // src: GUESS (low)
        long long& valData = val.valData;  // src: GUESS (low)
        char* obj = (char*)self->uiMovie;  // src: GUESS (medium)
        // Member lookup must succeed before the value is fetched into the GFxValue.
        if (((GFxMovieView*)obj)->vtbl->GetVariable((GFxMovieView*)obj, &self->root, str_MenuMc) && ((bool (*)(void* ctx, void* obj, const void* x, void* var, bool flag))GFxValue_ObjectInterface_GetMember)(self->root.objectInterface, (VObj_140905050*)self->root.value, str_bPCControlsReady, &val,
                                                                                                                                                                                                              (unsigned char)((self->root.type) & 0x8F) == 8)) {
            self->pcControlsReady = 1;
        }
        ((void (*)(const void* hudMode /* src: GUESS (medium) */))SendHUDMessage_PushHUDMode)(str_InventoryMode);
        g_pUIBlurManager->IncrementBlurCount();
        // Bit 6 of the GFxValue type tag marks a managed object that must be released.
        if ((((unsigned)valType) >> 6) & 1)
            ((void (*)(void* unused, void* t, void* p))GFxValue_ObjectInterface_ObjectRelease)((void*)valObj, &val, (int*)valData);
    }
    return self;
}

// sub_140901360  name: BarterMenu::UpdateItem3D  // src: EXE (FxDelegate callback "UpdateItem3D" registered by sub_140901060, vtable slot of that class)
// Dispatches on the object at a1: tail-calls sub_14093e1c0 or sub_14093ddd0 with DAT_1432309f8.
void BarterMenu::UpdateItem3D() {
    SKD_FN(140901360);
    Struct_140901360_self* obj /* src: GUESS (medium) */ = (Struct_140901360_self*)this;
    Struct_140901360_self* self = obj;  // src: GUESS (medium)
    Struct_140901360_owner* owner = (Struct_140901360_owner*)self->itemMenuData;  // src: GUESS (low)
    if (owner) {
        char* state = (char*)self->state;  // src: GUESS (low)
        if (((Struct_140901360_unk28*)state)->isItemShown) {
            Struct_140901360* item = (Struct_140901360*)ItemList_GetSelectedItem((ItemList*)owner->itemList);  // src: GUESS (low)
            if (item) {
                if (item->inventoryEntry)
                    Inventory3DManager_LoadInventoryItem_3ddd0(g_pInventory3DManager, (InventoryEntryData*)item->inventoryEntry);  // retail rdx = item->+8
            }
        } else {
            g_pInventory3DManager->UnloadInventoryItem();
        }
    }
}

// sub_140901840  name: BarterMenu::GetRawDealWarningString  // src: EXE (FxDelegate callback "GetRawDealWarningString" registered by sub_140901060, vtable slot of that class)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140901840: formats a price string and dispatches an FxResponseArgs<1> Scaleform response
void BarterMenu::GetRawDealWarningString() {
    SKD_FN(140901840);
    Struct_140901840_a1* delegateArgs = (Struct_140901840_a1*)this;
    Struct_140901840_v3* vendor = (Struct_140901840_v3*)delegateArgs->_handler;
    if (!vendor)
        return;
    if (delegateArgs->_numArgs != 1)
        return;
    Struct_140901840_args* args = (Struct_140901840_args*)delegateArgs->_args;
    if ((args->valueType & 0x8F) != 3)
        return;

    BSString str;
    FxResponseArgs1 resp;

    FormatString_27190(
        &str,
        sNotEnoughVendorGold,
        (unsigned int)(int)delegateArgs->_args->unk10,
        vendor->vendorGold);

    {
        const char* s = str.c_str();
        GFxValue_140901840 tmp(s);
        resp.Add_140901840(tmp);
        if ((uint8_t)(tmp.type >> 6) & 1) {
            ((void (*)(void* unused, void* t, void* p))GFxValue_ObjectInterface_ObjectRelease)(tmp.obj, &tmp, (int*)tmp.val);
        }
    }

    FxDelegateArgs_Respond((FxDelegateArgs*)delegateArgs, &resp);
}
