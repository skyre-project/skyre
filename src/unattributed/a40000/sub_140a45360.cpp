// name: Papyrus_ObjectReference_Delete  // src: EXE (Papyrus native registration "ObjectReference"."Delete")
// Conditional delete/destroy path: validates the target, queues a DeleteFunctor refcounted job, and dispatches it.
#include "polymorphic_object.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/SkyrimVM.h"
#include "types/TESForm.h"
#include <windows.h>
#include <intrin.h>
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct TESObjectREFR;

// Opaque_140a45360_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a45360_ctx;

namespace {
// Struct_140a45360_job: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a45360_job {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int refCount;                 // 08  src: GUESS (medium)
    unsigned int stackID;                 // 0C  src: GUESS (low)
    unsigned int refHandle;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    void* virtualMachine;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a45360_job) == 0x20, "Struct_140a45360_job layout");
}

extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" void TESObjectREFR_TrySet3D(TESObjectREFR* self, void* a, bool b);  // 14017fcd0
extern "C" bool TESForm_IsCreated(char* a);  // 1401e6010
extern "C" long long TESForm_SetInGameFormFlags(TESForm* self, unsigned short mask, bool set);  // 1401e6b60
extern "C" bool TESObjectREFR_GetRefPersists(TESObjectREFR* a);  // 1402e4ac0
extern "C" bool TESObjectREFR_GetPermanentlyPersistent(TESObjectREFR* a);  // 1402e4b10
extern "C" void TaskQueueInterface_QueueSet3DNull(void* target, TESObjectREFR* obj);  // 140668a50
extern "C" bool TaskQueueInterface_ShouldUseTaskQueue();  // 1406e49e0
extern "C" void* BSScript_GetNoneVariable(void);  // 1409f1e30

extern "C" char DAT_1419ab158[];
extern "C" char DAT_1419a81e8[];
extern "C" long long DAT_1431df300;
extern "C" void* DAT_143242650;
extern "C" SkyrimVM* DAT_1421a36e0;

extern "C" char sub_140a45360(BSScript__Internal__VirtualMachine* owner /* src: GUESS (low) */, unsigned int refId /* src: GUESS (low) */, TESObjectREFR* form /* src: GUESS (high) */) {  // src: GUESS (confidence: medium) (read off the code: owner -> BSScript__Internal__VirtualMachine)
    unsigned int argCopy;  // src: GUESS (low)
    Struct_140a45360_job* job;  // src: GUESS (medium)
    bool result;  // src: GUESS (medium)
    unsigned formIdOut;  // src: GUESS (low)
    Struct_140a45360_job* jobRef;  // src: GUESS (medium)
    unsigned* outPtr;  // src: GUESS (low)
    Opaque_140a45360_ctx* ctx;  // src: GUESS (low)

    argCopy = refId;
    // Flag 0x20 short-circuits straight to the failure dispatch.
    if ((form->formFlags & 0x20) != 0)
        goto LABEL_21;

    if ((long long)form == TESObjectREFR_pPlayerRefr) {
        owner->PostErrorToLogger_2(str_CannotDeleteThePlayer, refId, 2);
        goto LABEL_21;
    }

    form->SetDelete(true);

    if (TaskQueueInterface_ShouldUseTaskQueue())
        TaskQueueInterface_QueueSet3DNull(TaskQueueInterface_pInstance, form);
    else
        TESObjectREFR_TrySet3D(form, 0, 0);

    if (!TESForm_IsCreated((char*)form))
        goto LABEL_21;

    if (TESObjectREFR_GetPermanentlyPersistent(form))
        TESForm_SetInGameFormFlags(form, 0x40, 0);
    TESForm_SetInGameFormFlags(form, 1, true);

    if (TESObjectREFR_GetRefPersists(form))
        goto LABEL_21;

    job = (Struct_140a45360_job*)MemoryManager_Allocate_0b9f0(0x20);
    if (job) {
        // Job takes its own refs on owner and itself; released after dispatch.
        outPtr = form->GetHandle(&formIdOut);
        job->refCount = 0;
        job->stackID = argCopy;
        job->vtbl = SkyrimScript_DeleteFunctor_vftable;
        job->refHandle = *outPtr;
        job->virtualMachine = owner;
        if (owner)
            _InterlockedIncrement((volatile long*)&owner->_refCount);
    } else {
        job = 0;
    }

    jobRef = job;
    if (job)
        _InterlockedIncrement((volatile long*)&job->refCount);

    result = GameVM_pInstance->QueuePostRenderCall((void**)&jobRef);

    if (jobRef) {
        if (_InterlockedExchangeAdd((volatile long*)&jobRef->refCount, -1) == 1)
            ((PolymorphicObject*)jobRef)->DeletingDtor(1);
    }
    return result;

LABEL_21:
    ctx = (Opaque_140a45360_ctx*)BSScript_GetNoneVariable();
    owner->ReturnFromLatent(argCopy, ctx);
    return 1;
}
