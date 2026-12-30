// name: InventoryMenu::ZoomItemModel  // src: EXE (FxDelegate callback "ZoomItemModel" registered by sub_140943850, vtable slot of that class)
// sub_140944b60: cloned from sub_140911ac0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140944b60: Scaleform callback handler for ToggleMenuFade
#include "types/InventoryMenu.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140944b60_unk28: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140944b60_unk28 {
    unsigned char _pad_0[0x10];
    double zoomDirection;  // 10  src: GUESS (low)
};
}

namespace {
// Struct_140944b60_unk18: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140944b60_unk18 {
    unsigned char _pad_0[0x10];
    void* movieView;  // 10  src: GUESS (low)
};
}

struct Provider;

extern "C" void* GFxValue_ctor_75550(char* self);  // 140575550
extern "C" unsigned GFxValue_Release(char* self);  // 140575960
extern "C" bool Inventory3DManager_ToggleItemZoom(void* self);  // 14093e2a0
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" void FxValue_AssignAndInvokeCall(void* ctx, void* val, Provider* prov, void* unused);  // 14117a9d0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4

extern "C" void* vtbl_14196f560[];

namespace {

struct MenuTopicManager {
    char pad000[0x150];
    float f150;
    float f154;
};

struct GFxValue {
    void* pObjectInterface;
    unsigned int Type;
    unsigned int pad0C;
    union {
        double NValue;
        int* pData;
    };

    __forceinline GFxValue(double v)
        : pObjectInterface(nullptr), Type(3), NValue(v) {}

    __forceinline ~GFxValue() {
        if ((Type & 0x40) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(pObjectInterface, reinterpret_cast<char*>(this), pData);
            pObjectInterface = nullptr;
        }
    }

    __forceinline bool operator==(const GFxValue& rhs) const {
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

}  // namespace

extern "C" MenuTopicManager* DAT_1432309f8;

struct Provider {
    void* vftable;
    ResponseValueArray values;
    unsigned int index;
    unsigned int pad24;

    __forceinline Provider()
        : vftable(vtbl_14196f560), values(), index(1) {}
};

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140944b60(InventoryMenu* menu /* src: GUESS (medium) */) {
    uintptr_t movieOwner = *(unsigned long long*)&menu->depthPriority;
    double delegateArg = ((Struct_140944b60_unk28*)(unsigned long long)menu->fxDelegate)->zoomDirection;
    GFxValue val(delegateArg);

    if ((val == GFxValue(-1.0) &&
         g_pInventory3DManager->f150 == 0.0f &&
         g_pInventory3DManager->f154 == 1.0f &&
         Inventory3DManager_ToggleItemZoom(g_pInventory3DManager)) ||
        (val == GFxValue(1.0) &&
         g_pInventory3DManager->f150 == 0.0f &&
         g_pInventory3DManager->f154 == 0.0f &&
         Inventory3DManager_ToggleItemZoom(g_pInventory3DManager))) {
        Provider response;
        FxValue_AssignAndInvokeCall(
            ((Struct_140944b60_unk18*)movieOwner)->movieView,
            "ToggleMenuFade",
            &response,
            nullptr);
    }
}
