// WerewolfEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/WerewolfEffect.h
#include "types/NiRefObject.h"
#include "types/BSHandleRefObject.h"
#include "types/Actor.h"
#include "types/WerewolfEffect.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct ActiveEffect;
struct Actor;
struct EffectSetting;
struct PlayerControls;

namespace {
// Struct_1405e7b80_target: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405e7b80_target {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405e7b80_target) == 0x1B, "Struct_1405e7b80_target layout");
}

namespace {
// Struct_1405e7c60_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405e7c60_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405e7c60_unk20) == 0x10, "Struct_1405e7c60_unk20 layout");
}

namespace {
// Struct_1405e7b80_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405e7b80_ref {
    unsigned char _pad_0[0x70];
    Struct_1405e7b80_target* associatedForm;  // 70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405e7b80_ref) == 0x78, "Struct_1405e7b80_ref layout");
}

namespace {
// Struct_1405e7c60_heldObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405e7c60_heldObj {
    unsigned char _pad_0[0x20];
    Struct_1405e7c60_unk20* handleRefObject;      // 20  src: GUESS (low)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405e7c60_heldObj) == 0x30, "Struct_1405e7c60_heldObj layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" EffectSetting* ActiveEffect_QEffectSetting(ActiveEffect* a);  // 1405bb090
extern "C" void MovementHandlerAgentPlayerControls_SetEnabled(void* a, void* b);  // 1407ae150
extern "C" void MenuControls_SetBeastForm(void* a, unsigned char b);  // 14095f730
extern "C" char WeaponHandlerHelper_WeaponSheatheHandler(Actor* a);  // 14066fca0
extern "C" bool Actor_PreloadRaceData(char* a, char* b);  // 1406ad3f0
extern "C" char* DAT_1431df300;
extern "C" char* DAT_1431a5698;
extern "C" char* DAT_1431dfd78;
extern "C" unsigned char PlayerControls_IsActivateDisabled(PlayerControls* a);  // 1407ae170
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1405e7b80  name: WerewolfEffect::Start  // src: COMMONLIB (vtable slot 0x14: virtual void Start() override)
// Looks up a handle for a1+0x34, runs release/notify calls on the found object, and drops its refcount.
void WerewolfEffect::Start() {
    SKD_FN(1405e7b80);
    unsigned int handleKey = this->caster;  // src: GUESS (medium)
    Struct_1405e7b80_target* target = nullptr;  // src: GUESS (medium)
    Actor* foundObj = nullptr;  // src: GUESS (medium)
    char status = BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handleKey, &foundObj);  // src: GUESS (medium)
    Actor* object = foundObj;  // src: GUESS (medium)
    if (object) {
        ((void (*)(char*))(*(Actor_vtbl**)object)->ClearQueuedBipedObjects)((char*)object);
        WeaponHandlerHelper_WeaponSheatheHandler(object);
        if ((char*)object == TESObjectREFR_pPlayerRefr) {
            MovementHandlerAgentPlayerControls_SetEnabled(PlayerControls_pInstance, nullptr);
            MenuControls_SetBeastForm(g_pMenuControls, 1);
        }
        Struct_1405e7b80_ref* ref = (Struct_1405e7b80_ref*)ActiveEffect_QEffectSetting(this);  // src: GUESS (low)
        if (ref) {
            ref = (Struct_1405e7b80_ref*)ActiveEffect_QEffectSetting(this);
            target = ref->associatedForm;
        }
        if (target && target->formType == 0xe)
            status = Actor_PreloadRaceData((char*)object, (char*)target);  // src: GUESS (low)
    }
    if (object) {
        // Drop the refcount; when it reaches a multiple of 0x400, release through the secondary object.
        long newRefCount = _InterlockedDecrement((volatile long*)&object->_refCount);  // src: GUESS (medium)
        status = newRefCount;
        if ((newRefCount & 0x3ff) == 0)
            status = ((char (*)(char*))(*(const BSHandleRefObject_vtbl**)&static_cast<BSHandleRefObject&>(*object))->DeleteThis)((char*)&static_cast<BSHandleRefObject&>(*object));
    }
    return;  // src: GUESS (low)
}

// sub_1405e7c60  name: WerewolfEffect::Finish  // src: COMMONLIB (vtable slot 0x15: virtual void Finish() override)
int WerewolfEffect::Finish_1405e7c60() {
    SKD_FN(1405e7c60);
    unsigned handleValue = this->caster;  // src: GUESS (medium) (BSPointerHandle stored at +0x34)
    char* resolvedObj = 0;  // src: GUESS (medium) (out-param of BSPointerHandle::get)
    char status = BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handleValue, &resolvedObj);  // src: GUESS (low)
    Struct_1405e7c60_heldObj* heldObj = (Struct_1405e7c60_heldObj*)resolvedObj;  // src: GUESS (medium) (copy kept for the refcount release below)
    if (resolvedObj) {
        // Only notify when the resolved object is the singleton.
        if (resolvedObj == TESObjectREFR_pPlayerRefr) {
            status = PlayerControls_IsActivateDisabled((PlayerControls*)PlayerControls_pInstance);  // src: GUESS (low)
            if (!status) {
                MovementHandlerAgentPlayerControls_SetEnabled(PlayerControls_pInstance, (char*)1);
            }
        }
    }
    if (heldObj) {
        // Drop one reference; release the object when the count reaches a 0x400 boundary.
        long oldRefCount = _InterlockedExchangeAdd((volatile long*)&heldObj->refCount, -1);  // src: GUESS (medium) (atomic refcount at +0x28)
        status = oldRefCount - 1;
        if (((oldRefCount - 1) & 0x3ff) == 0) {
            status = ((char (*)(char*))(*(const NiRefObject_vtbl**)((char*)&heldObj->handleRefObject))->DeleteThis)((char*)&heldObj->handleRefObject);
        }
    }
    return status;  // src: GUESS (low)
}

// sub_1405e7cf0  name: WerewolfEffect::~WerewolfEffect  // src: COMMONLIB (vtable slot 0x13: virtual ~WerewolfEffect())
// Constructs `this` via sub_1405bccd0; if (flags & 1), calls sub_1415a743c(this, 0x90) (deleting path); returns this.
WerewolfEffect* WerewolfEffect::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1405e7cf0);
    this->Destruct_1405bccd0();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x90);
    return this;
}
