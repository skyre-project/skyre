// BarterMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BarterMenu.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BarterMenu.cpp.
#include "types/BarterMenu.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/GFxValue.h"
#include "types/ControlMap.h"
#include "types/FxDelegateArgs.h"
namespace {
// Struct_140901a30_callbackOwner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140901a30_callbackOwner {
    unsigned char _pad_0[0x10];
    void* movieView;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140901a30_callbackOwner) == 0x18, "Struct_140901a30_callbackOwner layout");
}
namespace {
// Struct_140901a30_args: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140901a30_args {
    unsigned char _pad_0[0x18];
    unsigned long long callbackOwner;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    unsigned long long args;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140901a30_args) == 0x30, "Struct_140901a30_args layout");
}
struct Provider;
extern "C" void* GFxValue_ctor_75550(void* self);  // 140575550
extern "C" unsigned GFxValue_Release(char* self);  // 140575960
extern "C" bool Inventory3DManager_ToggleItemZoom(void* self);  // 14093e2a0
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, void* t, void* p);  // 140cf6890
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

struct GFxValue_140901a30 {
    void* pObjectInterface;
    unsigned int Type;
    unsigned int pad0C;
    union {
        double NValue;
        int* pData;
    };

    __forceinline GFxValue_140901a30(double v)
        : pObjectInterface(nullptr), Type(3), NValue(v) {}

    __forceinline ~GFxValue_140901a30() {
        if ((Type & 0x40) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(pObjectInterface, this, pData);
            pObjectInterface = nullptr;
        }
    }

    __forceinline bool operator==(const GFxValue_140901a30& rhs) const {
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
struct Provider {
    void* vftable;
    ResponseValueArray values;
    unsigned int index;
    unsigned int pad24;

    __forceinline Provider()
        : vftable(vtbl_14196f560), values(), index(1) {}
};
namespace {
// Struct_140901c20_ctx: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140901c20_ctx {
    unsigned char _pad_0[0xA4];
    signed char unkA4;  // A4
};
static_assert(sizeof(Struct_140901c20_ctx) == 0xA5, "Struct_140901c20_ctx layout");
}
extern "C" bool BSInputManager_QUsingGamepad(void* self);  // 140cf97b0
extern "C" long long ControlMap_PopInputContext(void* self, int id);  // 140cef980
extern "C" long long ControlMap_PushInputContext(void* self, int id);  // 140cef8a0
extern "C" ControlMap* DAT_1431a5690;
extern "C" void* DAT_143204b30;

// sub_140901a30  name: BarterMenu::ZoomItemModel  // src: EXE (FxDelegate callback "ZoomItemModel" registered by sub_140901060, vtable slot of that class)
// sub_140901a30: cloned from sub_140911ac0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140901a30: Scaleform callback handler for ToggleMenuFade
void BarterMenu::ZoomItemModel() {
    SKD_FN(140901a30);
    Struct_140901a30_args* args /* src: GUESS (medium) */ = (Struct_140901a30_args*)this;
    Struct_140901a30_callbackOwner* callbackOwner = (Struct_140901a30_callbackOwner*)args->callbackOwner;  // src: GUESS (low)
    double fadeValue = *reinterpret_cast<double*>((uintptr_t)args->args + 0x10);  // src: GUESS (medium)
    GFxValue_140901a30 val(fadeValue);  // src: GUESS (medium)

    // Fade toggles only when the topic manager's state matches the menu-open or menu-close pair.
    if ((val == GFxValue_140901a30(-1.0) &&
         g_pInventory3DManager->f150 == 0.0f &&
         g_pInventory3DManager->f154 == 1.0f &&
         Inventory3DManager_ToggleItemZoom(g_pInventory3DManager)) ||
        (val == GFxValue_140901a30(1.0) &&
         g_pInventory3DManager->f150 == 0.0f &&
         g_pInventory3DManager->f154 == 0.0f &&
         Inventory3DManager_ToggleItemZoom(g_pInventory3DManager))) {
        Provider response;  // src: GUESS (low)
        FxValue_AssignAndInvokeCall(
            callbackOwner->movieView,
            "ToggleMenuFade",
            &response,
            nullptr);
    }
}

// sub_140901c20  name: BarterMenu::QuantitySliderOpen  // src: EXE (FxDelegate callback "QuantitySliderOpen" registered by sub_140901060, vtable slot of that class)
// sub_140901c20: dispatch on a1->0x28->0x10 and a1->0x18->0xa4, calling cef980/cf97b0/cef8a0 on the engine globals.
long long BarterMenu::QuantitySliderOpen() {
    SKD_FN(140901c20);
    FxDelegateArgs* self /* src: GUESS (medium) */ = (FxDelegateArgs*)this;
    Struct_140901c20_ctx* ctx = (Struct_140901c20_ctx*)self->_handler;  // src: GUESS (low) sub-object at +0x18, flag read at +0xa4
    long long callResult;  // src: GUESS (medium) holds the last ControlMap/menu call result
    if (*(((GFxValue*)self->_args)[0].Value)) {
        callResult = ControlMap_PopInputContext(ControlMap_pInstance, 3);  // src: GUESS (low)
        if (ctx->unkA4) {
            callResult = BSInputManager_QUsingGamepad(g_Main_ctor_ptr);  // src: GUESS (low)
            if (!(char)callResult)
                return ControlMap_PushInputContext(ControlMap_pInstance, 9);
        }
        return callResult;  // src: GUESS (low)
    } else {
        if (ctx->unkA4 && !BSInputManager_QUsingGamepad(g_Main_ctor_ptr))
            ControlMap_pInstance->PopInputContext(9);
        return ControlMap_PushInputContext(ControlMap_pInstance, 3);
    }
}
