// ContainerMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ContainerMenu.h
// Part 5: methods whose helper headers / declarations cannot share a translation unit with ContainerMenu.cpp.
#include "types/ContainerMenu.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/UserEvents.h"
#include "types/NiRefObject.h"
#include <intrin.h>
namespace {
// Struct_140911ac0_argList: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140911ac0_argList {
    unsigned char _pad_0[0x10];
    void* movieView;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140911ac0_argList) == 0x18, "Struct_140911ac0_argList layout");
}
namespace {
// Struct_140911ac0_args: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140911ac0_args {
    unsigned char _pad_0[0x18];
    unsigned long long argList;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    unsigned long long args;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140911ac0_args) == 0x30, "Struct_140911ac0_args layout");
}
struct Provider;
extern "C" void* GFxValue_ctor_75550(void* self);
extern "C" unsigned GFxValue_Release(char* self);
extern "C" bool Inventory3DManager_ToggleItemZoom(void* self);
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, void* t, void* p);
extern "C" void FxValue_AssignAndInvokeCall(void* ctx, void* val, Provider* prov, void* unused);
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));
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
            GFxValue_ObjectInterface_ObjectRelease(pObjectInterface, this, pData);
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
struct FxDelegateArgs;
struct InputEvent;
namespace {
// Struct_140911cb0_a1_unk28: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140911cb0_a1::unk28; class not known)
struct Struct_140911cb0_a1_unk28 {
    unsigned char _pad_0[0x10];
    double unk10;  // 10
};
static_assert(sizeof(Struct_140911cb0_a1_unk28) == 0x18, "Struct_140911cb0_a1_unk28 layout");
}
namespace {
// Struct_140911cb0_a1: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of FxDelegateArgs, field names from there)
struct Struct_140911cb0_a1 {
    unsigned char _pad_0[0x28];
    Struct_140911cb0_a1_unk28* _args;  // 28
};
static_assert(sizeof(Struct_140911cb0_a1) == 0x30, "Struct_140911cb0_a1 layout");
}
extern "C" void ControlMap_MapEvents(void* self, InputEvent* events);
extern "C" void GFxValue_ObjectInterface_ObjectAddRef(void* /*unused*/, void* tag, void* obj);
extern "C" char** ButtonEvent_Init(char* self, int deviceType, int buttonCode, float a4, float a5);
extern "C" void BSFixedString_Release(void* str);
extern "C" long long FxDelegateArgs_Respond(FxDelegateArgs* self, void* fxResponseArgs);
extern "C" char vtbl_141935110[];
extern "C" char vtbl_14196f548[];
extern "C" float DAT_141b5be28;
extern "C" double DAT_141b5be38;
extern "C" char* DAT_1431a5690;
extern "C" UserEvents* DAT_1432048d0;
namespace {

struct GFxValue_140911cb0 {
    void* obj;
    unsigned int type;
    unsigned int pad;
    union {
        double nval;
        bool bval;
        long long ival;
        int* pval;
    };

    __forceinline GFxValue_140911cb0(double v) : obj(0), type(3), nval(v) {}
    __forceinline GFxValue_140911cb0(bool v) : obj(0), type(2) { bval = v; }

    __forceinline ~GFxValue_140911cb0() {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(obj, this, pval);
        }
    }

    __forceinline GFxValue_140911cb0& operator=(const GFxValue_140911cb0& rhs) {
        if (this != &rhs) {
            if ((type >> 6) & 1) {
                GFxValue_ObjectInterface_ObjectRelease(obj, this, pval);
                obj = 0;
            }
            type = rhs.type;
            ival = rhs.ival;
            if ((rhs.type >> 6) & 1) {
                obj = rhs.obj;
                GFxValue_ObjectInterface_ObjectAddRef(obj, this, pval);
            }
        }
        return *this;
    }
};

struct ButtonEvent {
    void* vftable;
    unsigned long long device;
    unsigned long long eventType;
    char* userEvent;
    unsigned int idCode;
    unsigned int pad24;
    float value;
    float heldDownSecs;

    __forceinline ButtonEvent(int keyMask) {
        device = 7;
        eventType = 0;
        userEvent = 0;
        idCode = 0xFFFFFFFF;
        vftable = vtbl_141935110;
        *(unsigned long long*)&value = 0;
        ButtonEvent_Init((char*)this, 1, keyMask, kFloat_1_copy10, 0.0f);
    }

    __forceinline ~ButtonEvent() {
        BSFixedString_Release(&userEvent);
    }
};

struct FxResponseArgs2 {
    void* vftable;
    char values[3 * 0x18];
    unsigned int index;
    unsigned int pad;

    __forceinline FxResponseArgs2() {
        vftable = vtbl_14196f548;
        EHVectorConstructorIterator(values, 0x18, 3, (void(__cdecl*)(void*))GFxValue_ctor_75550, (void(__cdecl*)(void*))GFxValue_Release);
        index = 1;
    }

    __forceinline ~FxResponseArgs2() {
        CRT_EHVectorDestructorIterator(values, 0x18, 3, (void (*)(void*))GFxValue_Release);
    }

    __forceinline void Add(const GFxValue_140911cb0& val) {
        if (index <= 2) {
            GFxValue_140911cb0* dst = (GFxValue_140911cb0*)(values + 0x18 * index++);
            *dst = val;
        }
    }
};

}
namespace {
// Struct_140913ac0_self: the part of an object this function uses; src: SHAPE (a view, used as ContainerMenu by the code it comes from or goes to, field names from there)
struct Struct_140913ac0_self {
    unsigned char _pad_0[0x78];
    unsigned char plantedPoisons[0x8];  // 78  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140913ac0_self) == 0x80, "Struct_140913ac0_self layout");
}
namespace {
// Struct_140913ac0_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140913ac0_arr {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140913ac0_arr) == 0x18, "Struct_140913ac0_arr layout");
}
struct PlayerCharacter;
// Opaque_140913ac0_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140913ac0_self;
namespace {
// Struct_140913ac0_entryPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140913ac0_entryPtr {
    void* entryData;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140913ac0_entryPtr) == 0x8, "Struct_140913ac0_entryPtr layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void* handle, void* out);
// 14017ebe0
struct Obj;
extern "C" void BGSEntryPoint_HandleEntryPoint(int id_, Obj* obj, ...);
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);
extern "C" char DAT_143256180[];
extern "C" PlayerCharacter* DAT_143230778;
extern "C" char DAT_1417e16e8[];
namespace {
struct RefRelease {
    long long p;
    ~RefRelease() {
        if (p) {
            if ((_InterlockedDecrement((volatile long*)(p + 0x28)) & 0x3FF) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}

// sub_140911ac0  name: ContainerMenu::ZoomItemModel  // src: EXE (FxDelegate callback "ZoomItemModel" registered by sub_140910e90, vtable slot of that class)
// locals: src: GUESS (confidence: low) (named from their use)
// Fires ToggleMenuFade when the incoming value is -1 or 1 and the menu state matches.
// sub_140911ac0: Scaleform callback handler for ToggleMenuFade
void ContainerMenu::ZoomItemModel() {
    SKD_FN(140911ac0);
    Struct_140911ac0_args* args /* src: GUESS (low) */ = (Struct_140911ac0_args*)this;
    Struct_140911ac0_argList* argList = (Struct_140911ac0_argList*)args->argList;  // src: GUESS (low)
    double direction = *reinterpret_cast<double*>((uintptr_t)args->args + 0x10);  // src: GUESS (medium)
    GFxValue val(direction);  // src: GUESS (medium)

    if ((val == GFxValue(-1.0) &&
         g_pInventory3DManager->f150 == 0.0f &&
         g_pInventory3DManager->f154 == 1.0f &&
         Inventory3DManager_ToggleItemZoom(g_pInventory3DManager)) ||
        (val == GFxValue(1.0) &&
         g_pInventory3DManager->f150 == 0.0f &&
         g_pInventory3DManager->f154 == 0.0f &&
         Inventory3DManager_ToggleItemZoom(g_pInventory3DManager))) {
        Provider response;  // src: GUESS (medium)
        FxValue_AssignAndInvokeCall(
            argList->movieView,
            "ToggleMenuFade",
            &response,
            nullptr);
    }
}

// sub_140911cb0  name: ContainerMenu::CheckForMouseEquip  // src: EXE (FxDelegate callback "CheckForMouseEquip" registered by sub_140910e90, vtable slot of that class)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140911cb0: checks if a keycode maps to Jump or Sprint and responds via FxResponseArgs<2>
void ContainerMenu::CheckForMouseEquip() {
    SKD_FN(140911cb0);
    Struct_140911cb0_a1* delegateArgs = (Struct_140911cb0_a1*)this;
    int keyMask = delegateArgs->_args->unk10;
    ButtonEvent ev(keyMask);
    ControlMap_MapEvents(ControlMap_pInstance, (InputEvent*)&ev);

    char* userEv = ev.userEvent;
    UserEvents* holder = g_pUserEvents;
    if (userEv == holder->leftEquip.data || userEv == holder->rightEquip.data) {
        FxResponseArgs2 resp;
        userEv = ev.userEvent;
        holder = g_pUserEvents;
        if (userEv == holder->rightEquip.data) {
            GFxValue_140911cb0 v(0.0);
            resp.index = 2;
            GFxValue_140911cb0* slot1 = (GFxValue_140911cb0*)(resp.values + 0x18);
            if ((slot1->type >> 6) & 1) {
                GFxValue_ObjectInterface_ObjectRelease(slot1->obj, slot1, slot1->pval);
                slot1->obj = 0;
            }
            slot1->type = v.type;
            slot1->ival = v.ival;
            if ((v.type >> 6) & 1) {
                slot1->obj = v.obj;
                GFxValue_ObjectInterface_ObjectAddRef(v.obj, slot1, v.pval);
            }
        } else if (userEv == holder->leftEquip.data) {
            GFxValue_140911cb0 v(kDouble_1);
            resp.index = 2;
            GFxValue_140911cb0* slot1 = (GFxValue_140911cb0*)(resp.values + 0x18);
            if ((slot1->type >> 6) & 1) {
                GFxValue_ObjectInterface_ObjectRelease(slot1->obj, slot1, slot1->pval);
                slot1->obj = 0;
            }
            slot1->type = v.type;
            slot1->ival = v.ival;
            if ((v.type >> 6) & 1) {
                slot1->obj = v.obj;
                GFxValue_ObjectInterface_ObjectAddRef(v.obj, slot1, v.pval);
            }
        }
        resp.Add(GFxValue_140911cb0(false));
        FxDelegateArgs_Respond((FxDelegateArgs*)delegateArgs, &resp);
    }
}

// sub_140913ac0  name: ContainerMenu::CheckPlayerPlacedItem  // src: LE_MAP (?CheckPlayerPlacedItem@ContainerMenu@@IAEXPBVItemChange@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.4, 2.9 above the next one)
void ContainerMenu::CheckPlayerPlacedItem(void* entryPtr__p) {
    SKD_FN(140913ac0);
    Struct_140913ac0_entryPtr* entryPtr /* src: GUESS (medium) */ = (Struct_140913ac0_entryPtr*)entryPtr__p;
    long long entry = entryPtr ? (long long)entryPtr->entryData : 0;  // src: GUESS (medium)
    if (entry) {
        long long handleOut = 0;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer(ContainerMenu_hContainerRef, &handleOut);
        float distance = 0.0f;  // src: GUESS (medium)
        long long refObj = handleOut;  // src: GUESS (medium)
        RefRelease guard = {refObj};  // src: GUESS (low)
        BGSEntryPoint_HandleEntryPoint(0x54, (Obj*)g_pPlayer, (Obj*)refObj, (Obj*)entry, &distance);
        if (distance > 0.0f) {
            Struct_140913ac0_arr* arr = (Struct_140913ac0_arr*)((Struct_140913ac0_self*)((Opaque_140913ac0_self*)this))->plantedPoisons;  // src: GUESS (medium)
            void* allocCtx[3];  // src: GUESS (medium)
            allocCtx[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
            allocCtx[1] = arr;
            unsigned idx = BSTArrayBase_AddUninitialized(&arr->count, allocCtx, arr->capacity, 8);  // src: GUESS (medium)
            if (idx != 0xFFFFFFFF)
                *(long long*)(*(long long*)arr + 8ULL * idx) = entry;
        }
    }
}
