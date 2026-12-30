// GiftMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GiftMenu.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with GiftMenu.cpp.
#include "types/GMemoryHeap.h"
#include "types/NiRefObject.h"
#include "types/GiftMenu.h"
#include <intrin.h>
#include <stdint.h>
#include "types/Struct_140913eb0.h"
#include "types/ItemList.h"
#include "types/TESObjectREFR.h"
#include "types/BSHandleRefObject.h"
#include "types/IMenu.h"
#include <windows.h>
#include "global_names.h"  // global names
struct InventoryChanges;
struct ItemList;
struct Provider;
extern "C" void GFxValue_ObjectInterface_ObjectAddRef(void* /*unused*/, void* tag, void* obj);  // 140cf6830
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, void* t, void* p);  // 140cf6890
extern "C" void BSTArrayBase_Resize_05c70(void* a, void* unused, long long n);  // 140905c70
extern "C" long long ReleaseGFxValueArray(void* entries, long long count);  // 140905220
extern "C" void* TESObjectREFR_GetBaseFullName(void* a);  // 1402f0b30
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(void* handle, void* out);  // 14018ff80
extern "C" void ItemList_AddCategories(char* list, const char* filterName, bool flag);  // 1409404e0
extern "C" long long FxValue_AssignAndInvokeCall(void* ctx, int* val, Provider* prov);  // 14117a9d0
extern "C" void* vtbl_14196f3b0;
extern "C" unsigned int DAT_143230774;
extern "C" char* DAT_143230778;
extern "C" unsigned int DAT_143256688;
extern "C" void* DAT_143275ae0;
namespace {

inline const char* CallSub2f0b30(char* a) {
    typedef const char* (*Fn)(char*);
    return ((Fn)(void*)&TESObjectREFR_GetBaseFullName)(a);
}

struct GFxValue {
    void* pObjectInterface;
    unsigned int Type;
    unsigned int pad;
    void* Value;

    __forceinline GFxValue() : pObjectInterface(0), Type(1), Value(0) {}
    __forceinline ~GFxValue() {
        if ((unsigned char)(Type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(pObjectInterface, this, Value);
            pObjectInterface = 0;
        }
    }
};

struct FxResponseArgsList {
    void* vftable;
    char* data;
    long long size;
    long long policy;

    __forceinline FxResponseArgsList() : vftable(&vtbl_14196f3b0), data(0), size(0), policy(0) {}
    __forceinline ~FxResponseArgsList() {
        ReleaseGFxValueArray(data, size);
        void* heap = GMemory_pGlobalHeap;  // src: GUESS (medium)
        ((GMemoryHeap*)heap)->vtbl->Free((GMemoryHeap*)heap, data);
    }
};

struct RefGuard {
    char* p;
    __forceinline RefGuard(char* ptr) : p(ptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* rcObj = p + 0x20;  // src: GUESS (medium)
            if (((_InterlockedExchangeAdd((volatile long*)(rcObj + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};

}
extern "C" void ItemList_ClearItems(ItemList* self);  // 140904f70
extern "C" void GiftValidFunc_call(ItemList* a1, InventoryChanges* changes);  // 140930a00
namespace {
struct RefGuard_140930840 {
    char* p;  // src: GUESS (low)
    __forceinline RefGuard_140930840() : p(nullptr) {}
    __forceinline ~RefGuard_140930840() {
        if (p) {
            long r = _InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1;  // src: GUESS (low)
            if ((r & 0x3FF) == 0) {
                char* sub = p + 0x20;  // src: GUESS (low)
                ((NiRefObject*)sub)->DeleteThis();
            }
        }
    }
};
}
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void __cdecl GFxValue_ctor_75550(void*);  // 140575550
extern "C" void __cdecl GFxValue_Release(void*);  // 140575960
extern "C" char DAT_14196f5d8[];
extern "C" unsigned DAT_14325668c;
namespace {
struct VecGuard {
    // one record {vtable, values, index} as in retail (was: separate locals -> the provider read stale stack)
    void* vt;
    char arr[0x30];
    int flag;
    VecGuard() {
        vt = FxResponseArgs_1_vftable;
        EHVectorConstructorIterator(arr, 0x18, 2, GFxValue_ctor_75550, GFxValue_Release);
        flag = 1;
    }
    ~VecGuard() {
        CRT_EHVectorDestructorIterator(arr, 0x18, 2, GFxValue_Release);
    }
};
}
namespace {
// Struct_14092fd90_callbackCtx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14092fd90_callbackCtx {
    unsigned char _pad_0[0x10];
    void* movieView;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14092fd90_callbackCtx) == 0x18, "Struct_14092fd90_callbackCtx layout");
}
namespace {
// Struct_14092fd90_callbackArgs: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14092fd90_callbackArgs {
    unsigned char _pad_0[0x18];
    unsigned long long callbackContext;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    unsigned long long args;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14092fd90_callbackArgs) == 0x30, "Struct_14092fd90_callbackArgs layout");
}
extern "C" bool Inventory3DManager_ToggleItemZoom(void* self);  // 14093e2a0
struct Provider_14092fd90;
extern "C" void* vtbl_14196f560[];
namespace {

struct MenuTopicManager {
    char pad000[0x150];
    float f150;
    float f154;
};

struct GFxValue_14092fd90 {
    void* pObjectInterface;
    unsigned int Type;
    unsigned int pad0C;
    union {
        double NValue;
        int* pData;
    };

    __forceinline GFxValue_14092fd90(double v)
        : pObjectInterface(nullptr), Type(3), NValue(v) {}

    __forceinline ~GFxValue_14092fd90() {
        if ((Type & 0x40) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(pObjectInterface, this, pData);
            pObjectInterface = nullptr;
        }
    }

    __forceinline bool operator==(const GFxValue_14092fd90& rhs) const {
        return Type == rhs.Type && NValue == rhs.NValue;
    }
};

struct ResponseValueArray {
    char storage[0x18];

    __forceinline ResponseValueArray() {
        EHVectorConstructorIterator(
            storage,
            0x18,
            1,
            reinterpret_cast<void(__cdecl*)(void*)>(&GFxValue_ctor_75550),
            reinterpret_cast<void(__cdecl*)(void*)>(&GFxValue_Release));
    }

    __forceinline ~ResponseValueArray() {
        CRT_EHVectorDestructorIterator(
            storage,
            0x18,
            1,
            reinterpret_cast<void(__cdecl*)(void*)>(&GFxValue_Release));
    }
};

}
extern "C" MenuTopicManager* DAT_1432309f8;
struct Provider_14092fd90 {
    void* vftable;
    ResponseValueArray values;
    unsigned int index;
    unsigned int pad24;

    __forceinline Provider_14092fd90()
        : vftable(vtbl_14196f560), values(), index(1) {}
};

// sub_140930100  name: GiftMenu::SetCategoriesList  // src: LE_MAP (?SetCategoriesList@GiftMenu@@IAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 14.7, gap 9.7)
void GiftMenu::SetCategoriesList() {
    SKD_FN(140930100);
    FxResponseArgsList args;  // src: GUESS (medium)
    {
        // Build a null GFxValue and copy it into the args list
        GFxValue nullVal;  // src: GUESS (medium)
        BSTArrayBase_Resize_05c70(&args.data, &args.data, 1);
        args.size = 1;
        GFxValue* dst = (GFxValue*)args.data;  // src: GUESS (medium)
        dst->pObjectInterface = 0;
        dst->Type = nullVal.Type;
        dst->Value = nullVal.Value;
        if ((unsigned char)(nullVal.Type >> 6) & 1) {
            dst->pObjectInterface = nullVal.pObjectInterface;
            GFxValue_ObjectInterface_ObjectAddRef(nullVal.pObjectInterface, dst, dst->Value);
        }
    }

    if (GiftMenu_hSourceRef == hPlayer) {
        const char* categoryName = CallSub2f0b30(g_pPlayer);  // src: GUESS (medium)
        ItemList_AddCategories((char*)&args, categoryName, false);
    } else {
        // Resolve the referenced object; RefGuard releases it at scope exit
        char* smartRef = 0;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&GiftMenu_hSourceRef, &smartRef);
        RefGuard guard(smartRef);  // src: GUESS (medium)
        const char* displayName = (const char*)((TESObjectREFR*)smartRef)->GetDisplayFullName();  // src: GUESS (medium)
        ItemList_AddCategories((char*)&args, displayName, true);
    }

    FxValue_AssignAndInvokeCall(this->uiMovie, (int*)"SetCategoriesList", (Provider*)&args);
}

// sub_140930840  name: GiftMenu::BindTargetInventoryChanges  // src: GUESS (confidence: medium) (resets itemList, gets target via handle manager, calls MakeInventoryChanges, binds result to itemLis)
// sub_140930840: resets the itemList sub-object and rebinds it to the handle target at 0x143256688
void GiftMenu::BindTargetInventoryChanges() {
    SKD_FN(140930840);
    // reset the item list before rebinding it to the handle target
    ItemList_ClearItems(this->itemList);
    TESObjectREFR* out = nullptr;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&(GiftMenu_hSourceRef), &out);
    RefGuard_140930840 g;  // src: GUESS (low)
    TESObjectREFR* refTarget = out;  // src: GUESS (medium)
    g.p = (char*)refTarget;
    Struct_140913eb0* changes = (Struct_140913eb0*)refTarget->MakeInventoryChanges();  // src: GUESS (medium)
    GiftValidFunc_call(this->itemList, (InventoryChanges*)changes);
}

// sub_140930290  name: GiftMenu::UpdatePlayerInfo  // src: LE_MAP (?UpdatePlayerInfo@GiftMenu@@IAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 11.5, gap 4.2)
// sub_140930290: builds a 2-element guarded vector, queries a handle, sends "UpdatePlayerInfo" to a provider, releases a held ref, tears down the vector.
void GiftMenu::UpdatePlayerInfo() {
    SKD_FN(140930290);
    IMenu* self = (IMenu*)this;
    VecGuard guard;  // src: GUESS (medium)
    TESObjectREFR* handleRef = 0;  // src: GUESS (medium)
    unsigned* handle = &(*(unsigned*)&GiftMenu_hSourceRef);  // src: GUESS (medium)
    if ((*(unsigned*)&GiftMenu_hSourceRef) == (*(unsigned*)&hPlayer))
        handle = &GiftMenu_hDestRef;
    handleRef = 0;
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(handle, &handleRef);
    Provider* provider;  // src: GUESS (low)
    ((void (*)(void* ctx, void* val, Provider* prov, void* unused))FxValue_AssignAndInvokeCall)(self->uiMovie, "UpdatePlayerInfo", (Provider*)&guard, provider);
    if (handleRef) {
        BSHandleRefObject* obj = &static_cast<BSHandleRefObject&>(*handleRef);  // src: GUESS (low)
        // release the held ref; the last owner destroys the object
        if (((_InterlockedExchangeAdd((volatile long*)&handleRef->_refCount, -1) - 1) & 0x3FF) == 0)
            obj->DeleteThis();
    }
}

// sub_14092fd90  name: GiftMenu::ZoomItemModel  // src: EXE (FxDelegate callback "ZoomItemModel" registered by sub_14092f6b0, vtable slot of that class)
// sub_14092fd90: cloned from sub_140911ac0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14092fd90: Scaleform callback handler for ToggleMenuFade
void GiftMenu::ZoomItemModel() {
    SKD_FN(14092fd90);
    Struct_14092fd90_callbackArgs* callbackArgs /* src: GUESS (medium) */ = (Struct_14092fd90_callbackArgs*)this;
    Struct_14092fd90_callbackCtx* callbackCtx = (Struct_14092fd90_callbackCtx*)callbackArgs->callbackContext;  // src: GUESS (low)
    double fadeValue = *reinterpret_cast<double*>((uintptr_t)callbackArgs->args + 0x10);  // src: GUESS (medium)
    GFxValue_14092fd90 val(fadeValue);  // src: GUESS (medium)

    // Toggle fires only for the two fade states that match the current topic flags
    if ((val == GFxValue_14092fd90(-1.0) &&
         g_pInventory3DManager->f150 == 0.0f &&
         g_pInventory3DManager->f154 == 1.0f &&
         Inventory3DManager_ToggleItemZoom(g_pInventory3DManager)) ||
        (val == GFxValue_14092fd90(1.0) &&
         g_pInventory3DManager->f150 == 0.0f &&
         g_pInventory3DManager->f154 == 0.0f &&
         Inventory3DManager_ToggleItemZoom(g_pInventory3DManager))) {
        Provider_14092fd90 response;
        ((void (*)(void* ctx, void* val, Provider_14092fd90* prov, void* unused))FxValue_AssignAndInvokeCall)(
            callbackCtx->movieView,
            "ToggleMenuFade",
            &response,
            nullptr);
    }
}
