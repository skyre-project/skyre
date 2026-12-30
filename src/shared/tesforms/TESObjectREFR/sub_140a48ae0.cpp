// name: Papyrus_ObjectReference_SetAngle  // src: EXE (Papyrus native registration "ObjectReference"."SetAngle")
// sub_140a48ae0: validate rotate target, queue SetAngleFunctor (or report error), return success.
#include "polymorphic_object.h"
#include "types/TESForm.h"
#include "types/MemoryManager.h"
#include "types/SkyrimVM.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include <stddef.h>
#include "types/BSScript__IVirtualMachine.h"

// Opaque_140a48ae0_noneVar: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a48ae0_noneVar;

namespace {
// Struct_140a48ae0_vt: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a48ae0_vt {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140a48ae0_vt) == 0x8, "Struct_140a48ae0_vt layout");
}

namespace {
// Struct_140a48ae0_functor: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a48ae0_functor {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int refCount;                 // 08  src: GUESS (medium)
    unsigned int actionId;                 // 0C  src: GUESS (low)
    unsigned int refHandle;                 // 10  src: GUESS (medium)
    float rotXRad;                        // 14  src: GUESS (low)
    float rotYRad;                        // 18  src: GUESS (low)
    float rotZRad;                        // 1C  src: GUESS (low)
    void* taskQueue;                        // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140a48ae0_functor) == 0x28, "Struct_140a48ae0_functor layout");
}

extern "C" void SkyrimScript_LogFormError(const TESForm* item, const void* a2, BSScript__IVirtualMachine* obj, int a4, unsigned int a5);  // 1409cf6e0
#include <stdint.h>
#include "global_names.h"  // global names
struct BSScript__IVirtualMachine;
struct MemoryManager;
struct TESForm;
extern "C" void* BSScript_GetNoneVariable(void);  // 1409f1e30
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* DAT_1431df300;
extern "C" SkyrimVM* DAT_1421a36e0;
extern "C" char DAT_1419a8308[];
extern "C" char DAT_1419aba40[];
extern "C" char DAT_1419aba28[];

extern "C" char sub_140a48ae0(BSScript__IVirtualMachine* taskQueue /* src: GUESS (medium) */, unsigned actionId /* src: GUESS (low) */, TESObjectREFR* targetRef /* src: GUESS (medium) */, float rotX /* src: GUESS (medium) */, float rotY /* src: GUESS (medium) */, float rotZ /* src: GUESS (medium) */) {
    TESObjectREFR* actorRef = 0;  // src: GUESS (low)
    if (targetRef->formType == 0x3e)
        actorRef = targetRef;
    bool isPlayerRef = ((void*)targetRef == TESObjectREFR_pPlayerRefr);  // src: GUESS (medium)
    float rotXRad = rotX * 0.017453292f;  // src: GUESS (medium)
    float rotYRad = rotY * 0.017453292f;  // src: GUESS (medium)
    float rotZRad = rotZ * 0.017453292f;  // src: GUESS (medium)
    Struct_140a48ae0_functor* functor;  // src: GUESS (medium)
    Struct_140a48ae0_functor* functorRef;  // src: GUESS (medium)
    bool queued;  // src: GUESS (medium)

    if (!targetRef->CanBeMoved() || ((TESForm*)targetRef->data.objectReference)->formType == 0x57) {
        SkyrimScript_LogFormError((const TESForm*)targetRef, str_CannotBeRotated, taskQueue, actionId, 2);
        goto LABEL_21;
    }
    if (isPlayerRef && actorRef->IsDead(0)) {
        taskQueue->PostErrorToLogger_2(str_CannotRotateThePlayerBecauseTheyAreDead, actionId, 2);
    LABEL_21: {
        char* queueVtbl = *(char**)taskQueue;  // src: GUESS (low)
        Opaque_140a48ae0_noneVar* noneVar = (Opaque_140a48ae0_noneVar*)BSScript_GetNoneVariable();  // src: GUESS (medium)
        ((void (*)(void*, unsigned int, void*))((const BSScript__IVirtualMachine_vtbl*)queueVtbl)->ReturnFromLatent)(taskQueue, actionId, noneVar);
    }
        return 1;
    }
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    functor = (Struct_140a48ae0_functor*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);
    if (functor) {
        unsigned* refHandle = targetRef->GetHandle((unsigned*)&rotY);  // src: GUESS (low)
        functor->refCount = 0;
        functor->actionId = actionId;
        functor->vtbl = SkyrimScript_SetAngleFunctor_vftable;
        functor->refHandle = *refHandle;
        functor->rotXRad = rotXRad;
        functor->rotYRad = rotYRad;
        functor->rotZRad = rotZRad;
        functor->taskQueue = taskQueue;
        if (taskQueue)
            _InterlockedIncrement((volatile long*)&taskQueue->_refCount);
    } else {
        functor = 0;
    }
    functorRef = functor;
    if (functor)
        _InterlockedIncrement((volatile long*)&functor->refCount);
    queued = GameVM_pInstance->QueuePostRenderCall((void**)&functorRef);  // src: GUESS (low)
    if (functorRef) {
        if (_InterlockedExchangeAdd((volatile long*)&functorRef->refCount, -1) == 1) {
            void** vt = (void**)functorRef->vtbl;  // src: GUESS (medium)
            ((PolymorphicObject*)functorRef)->DeletingDtor(1);
        }
    }
    return queued;  // src: GUESS (low)
}
