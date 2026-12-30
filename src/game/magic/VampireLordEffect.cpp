// VampireLordEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/VampireLordEffect.h
#include "types/NiRefObject.h"
#include "types/BSHandleRefObject.h"
#include "types/Actor.h"
#include "types/VampireLordEffect.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct ActiveEffect;
struct Actor;
struct EffectSetting;
struct PlayerControls;

namespace {
// Struct_1405c7ac0_target: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405c7ac0_target {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405c7ac0_target) == 0x1B, "Struct_1405c7ac0_target layout");
}

namespace {
// Struct_1405c7ba0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405c7ba0_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405c7ba0_unk20) == 0x10, "Struct_1405c7ba0_unk20 layout");
}

namespace {
// Struct_1405c7ac0_lookupResult: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405c7ac0_lookupResult {
    unsigned char _pad_0[0x70];
    Struct_1405c7ac0_target* associatedForm;  // 70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405c7ac0_lookupResult) == 0x78, "Struct_1405c7ac0_lookupResult layout");
}

namespace {
// Struct_1405c7ba0_held: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405c7ba0_held {
    unsigned char _pad_0[0x20];
    Struct_1405c7ba0_unk20* handleRefObject;      // 20  src: GUESS (low)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405c7ba0_held) == 0x30, "Struct_1405c7ba0_held layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" EffectSetting* ActiveEffect_QEffectSetting(ActiveEffect* a);  // 1405bb090
extern "C" void MovementHandlerAgentPlayerControls_SetEnabled(void* a, void* b);  // 1407ae150
extern "C" void MenuControls_SetBeastForm(void* a, unsigned char b);  // 14095f730
extern "C" char WeaponHandlerHelper_WeaponSheatheHandler(Actor* a);  // 14066fca0
extern "C" char* DAT_1431df300;
extern "C" char* DAT_1431a5698;
extern "C" char* DAT_1431dfd78;
extern "C" unsigned char PlayerControls_IsActivateDisabled(PlayerControls* a);  // 1407ae170
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1405c7ac0  name: VampireLordEffect::Start  // src: COMMONLIB (vtable slot 0x14: virtual void Start() override)
// sub_1405c7ac0: looks up a handle, releases/refreshes a refcounted object, returns a status byte.
void VampireLordEffect::Start() {
    SKD_FN(1405c7ac0);
    unsigned refHandle = this->caster;  // src: GUESS (high) (handle read from this+0x34 and passed to BSPointerHandle::get)
    Actor* lookedUpRef = 0;  // src: GUESS (medium) (out param of the handle lookup)
    Struct_1405c7ac0_target* target = 0;  // src: GUESS (low) (secondary object resolved from probe)
    char status = BSPointerHandleManagerInterface_GetSmartPointer_676c0(&refHandle, &lookedUpRef);  // src: GUESS (medium) (return value of the handle lookup)
    Actor* refObj = lookedUpRef;  // src: GUESS (medium) (copy of the looked-up object)
    if (refObj) {
        ((void (*)(void*))(*(Actor_vtbl**)refObj)->ClearQueuedBipedObjects)(refObj);
        WeaponHandlerHelper_WeaponSheatheHandler(refObj);
        if ((char*)refObj == TESObjectREFR_pPlayerRefr) {
            MovementHandlerAgentPlayerControls_SetEnabled(PlayerControls_pInstance, 0);
            MenuControls_SetBeastForm(g_pMenuControls, 1);
        }
        Struct_1405c7ac0_lookupResult* lookupResult = (Struct_1405c7ac0_lookupResult*)ActiveEffect_QEffectSetting(this);  // src: GUESS (low) (intermediate lookup result)
        if (lookupResult) {
            lookupResult = (Struct_1405c7ac0_lookupResult*)ActiveEffect_QEffectSetting(this);
            target = lookupResult->associatedForm;
        }
        if (target && target->formType == 0xe)
            refObj->PreloadRaceData((char*)target);
    }
    if (refObj) {
        long newCount = _InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) - 1;  // src: GUESS (high) (refcount decremented atomically)
        status = newCount;
        if ((newCount & 0x3ff) == 0)  // release the object once refs drop to a 0x400 multiple
            status = ((char (*)(void*))(*(const BSHandleRefObject_vtbl**)&static_cast<BSHandleRefObject&>(*refObj))->DeleteThis)(&static_cast<BSHandleRefObject&>(*refObj));
    }
    return;  // src: GUESS (low)
}

// sub_1405c7ba0  name: VampireLordEffect::Finish  // src: COMMONLIB (vtable slot 0x15: virtual void Finish() override)
void VampireLordEffect::Finish() {
    SKD_FN(1405c7ba0);
    unsigned handle = this->caster;  // src: GUESS (high) BSPointerHandle at +0x34
    char* obj = 0;  // src: GUESS (medium) object resolved from handle
    char result = BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle, &obj);  // src: GUESS (medium) lookup status
    Struct_1405c7ba0_held* held = (Struct_1405c7ba0_held*)obj;  // src: GUESS (medium) kept for the release step
    if (obj) {
        if (obj == TESObjectREFR_pPlayerRefr) {
            result = PlayerControls_IsActivateDisabled((PlayerControls*)PlayerControls_pInstance);
            if (!result) {
                MovementHandlerAgentPlayerControls_SetEnabled(PlayerControls_pInstance, (char*)1);
            }
        }
    }
    if (held) {
        long newCount = _InterlockedExchangeAdd((volatile long*)&held->refCount, -1) - 1;  // src: GUESS (medium) refcount at +0x28
        result = newCount;
        if ((newCount & 0x3ff) == 0) {
            // last reference released: dispose via vtable slot at +0x20
            result = ((char (*)(void*))(*(const NiRefObject_vtbl**)&held->handleRefObject)->DeleteThis)(&held->handleRefObject);
        }
    }
    return;
}

// sub_1405c7c30  name: VampireLordEffect::~VampireLordEffect  // src: COMMONLIB (vtable slot 0x13: virtual ~VampireLordEffect())
// sub_1405c7c30: scalar deleting dtor for a 0x90-byte object (dtor, then optional sized free)
VampireLordEffect* VampireLordEffect::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1405c7c30);
    this->Destruct_1405bccd0();
    // bit 0 set: free the object with its known size (0x90)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x90);
    return this;
}
