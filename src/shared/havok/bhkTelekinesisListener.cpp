// bhkTelekinesisListener: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkTelekinesisListener.h
#include "types/NiRefObject.h"
#include "types/NiAVObject.h"
#include "types/bhkNiCollisionObject.h"
#include "types/TESObjectREFR.h"
#include "types/hkpWorldObject.h"
#include "types/bhkTelekinesisListener.h"
#include "types/bhkCharacterController.h"
#include "types/_enums.h"
#include "types/TESForm.h"
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names
struct Actor;

namespace {
// Struct_1405c3280_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405c3280_cur {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405c3280_cur) == 0x10, "Struct_1405c3280_cur layout");
}

namespace {
// Struct_1405c3280_event: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405c3280_event {
    unsigned char _pad_0[0x8];
    void* firstBody;                        // 08  src: GUESS (medium)
    void* secondBody;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x10];
    void* contactData;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1405c3280_event) == 0x30, "Struct_1405c3280_event layout");
}
extern "C" bool TESHavokUtilities_IsNonSelfDamagingThrownObject(void* a);  // 140405c30
extern "C" void* TESObjectREFR_FindReferenceFor3D(void* node);  // 1402eece0
extern "C" bhkCharacterController* Actor_GetCharController(Actor* a);  // 140675310
extern "C" unsigned long long* hkpWorldObject_GetProperty_47d80(void* out, hkpWorldObject* self, int key);  // 141047d80
extern "C" bool bhkCharacterController_IsHurtfulBody(void* a);  // 141066970
extern "C" void bhkCharacterController_ProcessHurtfulBody(bhkCharacterController* a, const hkpRigidBody* b, void* c);  // 141066c60
extern "C" char DAT_143337690[];
namespace {
struct RefGuard {
    char* ref;  // src: GUESS (medium) (held TESForm refcount target)
    RefGuard() : ref(0) {}
    ~RefGuard() {
        if (ref) {
            char* refCountObj = ref + 0x20;  // src: GUESS (low) (object with release vfunc at +8)
            long newCount = _InterlockedExchangeAdd((volatile long*)(ref + 0x28), -1) - 1;  // src: GUESS (medium) (refcount at +0x28)
            if ((newCount & 0x3FF) == 0)
                ((NiRefObject*)refCountObj)->DeleteThis();
        }
    }
};
}
extern "C" char DAT_1418664b0[];
extern "C" long long DAT_1431e0b68;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1405c3280  name: bhkTelekinesisListener::contactPointCallback  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x0 of hkpContactListener; Havok's name for it; CommonLib: ContactPointCallback)
// Resolves a node via vtable lookup, refcounts the target, and dispatches sub_141066c60 under the held reference.
void bhkTelekinesisListener::contactPointCallback(void* eventData /* src: GUESS (low) (payload read at +0x8, +0x10, +0x28) */) {
    SKD_FN(1405c3280);
    (void)((void*)this);
    RefGuard g;
    Struct_1405c3280_event* event = (Struct_1405c3280_event*)eventData;  // src: GUESS (low) (callback payload)
    char* nodeA = (char*)event->firstBody;  // src: GUESS (low) (first node, may be swapped)
    if (!nodeA)
        return;
    hkpWorldObject* nodeB = (hkpWorldObject*)event->secondBody;  // src: GUESS (low) (second node)
    if (!nodeB)
        return;
    if (TESHavokUtilities_IsNonSelfDamagingThrownObject((void*)nodeB->userData)) {
        nodeA = (char*)event->secondBody;
        nodeB = (hkpWorldObject*)event->firstBody;
    }
    TESForm* actorForm = 0;  // src: GUESS (medium) (set when formType is kActorCharacter)
    NiAVObject* targetNode = 0;  // src: GUESS (medium) (node resolved from lookup)
    unsigned long long lookupOut = 0;  // src: GUESS (low) (out param of sub_141047d80)
    bhkNiCollisionObject* holder = (bhkNiCollisionObject*)*(char**)hkpWorldObject_GetProperty_47d80(&lookupOut, nodeB, 2);  // src: GUESS (low)
    if (holder) {
        Struct_1405c3280_cur* cur = (Struct_1405c3280_cur*)((void* (*)(void*))(*(bhkNiCollisionObject_vtbl**)holder)->GetRTTI)(holder);  // src: GUESS (low) (list head)
        bool found = false;  // src: GUESS (medium) (list scan hit)
        if (cur) {
            for (;;) {
                if ((char*)cur == fBS2HkScaleSC) {
                    found = true;
                    break;
                }
                cur = (Struct_1405c3280_cur*)cur->next;
                if (!cur)
                    break;
            }
        }
        bhkNiCollisionObject* match = 0;  // src: GUESS (low)
        if (found)
            match = holder;
        if (match)
            targetNode = match->sceneObject;
    }
    if (targetNode) {
        TESForm* refForm = (TESForm*)TESObjectREFR_FindReferenceFor3D(targetNode);  // src: GUESS (medium) (resolved 3D reference)
        if (refForm) {
            _InterlockedIncrement((volatile long*)&static_cast<TESObjectREFR*>(refForm)->_refCount);
            g.ref = (char*)refForm;
            if (refForm->formType == FormType::kActorCharacter)
                actorForm = refForm;
            if (actorForm) {
                bhkCharacterController* actorObj = Actor_GetCharController((Actor*)actorForm);  // src: GUESS (low)
                if (actorObj) {
                    if (bhkCharacterController_IsHurtfulBody(nodeA))
                        bhkCharacterController_ProcessHurtfulBody(actorObj, (const hkpRigidBody*)nodeA, event->contactData);
                }
            }
        }
    }
}

// sub_140661fb0  name: bhkTelekinesisListener::`scalar deleting destructor'  // src: LE_MAP (??_GbhkTelekinesisListener@@UAEPAXI@Z, matched by vtable slot 0x3 of bhkTelekinesisListener)
// hkpContactListener scalar deleting dtor: clears DAT_1431e0b68, sets vptr, frees 0x10 bytes if flag&1.
bhkTelekinesisListener* bhkTelekinesisListener::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140661fb0);
    g_Main_Init_ptr_2 = 0;
    *(void**)this = hkpContactListener_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}
