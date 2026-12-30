// name: Papyrus_ObjectReference_SetMotionType  // src: EXE (Papyrus native registration "ObjectReference"."SetMotionType")
// SetMotionType: validate motion type, queue SetMotionTypeFunctor, report errors via vtable.
#include "polymorphic_object.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESForm.h"
#include "types/MemoryManager.h"
#include "types/SkyrimVM.h"
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140a491d0_node3D: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a491d0_node3D {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a491d0_node3D) == 0xC, "Struct_140a491d0_node3D layout");
}

namespace {
// Struct_140a491d0_oldFunctor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a491d0_oldFunctor {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140a491d0_oldFunctor) == 0x10, "Struct_140a491d0_oldFunctor layout");
}

// Opaque_140a491d0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a491d0_ctx;

namespace {
// Struct_140a491d0_functor: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a491d0_functor {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int refCount;                 // 08  src: GUESS (medium)
    unsigned int requestId;                 // 0C  src: GUESS (low)
    unsigned int refHandle;                 // 10  src: GUESS (medium)
    int motionType;                          // 14  src: GUESS (low)
    void* task;                        // 18  src: GUESS (low)
    bool isAllowActivate;                         // 20  src: GUESS (low)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_140a491d0_functor) == 0x28, "Struct_140a491d0_functor layout");
}

struct VObj;

extern "C" void SkyrimScript_LogFormError(const TESForm* item, const void* a2, BSScript__IVirtualMachine* obj, int a4, unsigned int a5);  // 1409cf6e0
#include <stdint.h>
#include "global_names.h"  // global names
struct BSScript__IVirtualMachine;
struct MemoryManager;
struct TESForm;
extern "C" void* BSScript_GetNoneVariable(void);  // 1409f1e30
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" char DAT_1419a8ec8[];
extern "C" char DAT_1419a8e90[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" SkyrimVM* DAT_1421a36e0;

extern "C" bool sub_140a491d0(BSScript__Internal__VirtualMachine* task /* src: GUESS (low) */, unsigned requestId /* src: GUESS (low) */, TESObjectREFR* ref /* src: GUESS (medium) */, int motionType /* src: GUESS (high) */, bool flag /* src: GUESS (low) */) {  // src: GUESS (confidence: medium) (read off the code: task -> BSScript__Internal__VirtualMachine)
    bool success;  // src: GUESS (high)
    bool reportError;  // src: GUESS (high)
    Struct_140a491d0_node3D* node3D;  // src: GUESS (medium)
    Struct_140a491d0_functor* functor;  // src: GUESS (medium)
    char* taskVtbl;  // src: GUESS (medium)
    Opaque_140a491d0_ctx* ctx;  // src: GUESS (low)
    Struct_140a491d0_oldFunctor* oldFunctor;  // src: GUESS (medium)
    unsigned srcBuf;  // src: GUESS (low)
    unsigned* srcId;  // src: GUESS (low)
    void* holder[4];  // src: GUESS (medium)

    success = true;
    // motion types 1..4 and 6 are valid; anything else is reported and aborts
    if ((unsigned)(motionType - 1) > 3 && motionType != 6) {
        task->PostErrorToLogger_2("Attempting to set an invalid motion type", requestId, 2);
        goto label25;
    }
    // 3D node of the ref; its refcount is bumped while the functor is queued
    node3D = (Struct_140a491d0_node3D*)ref->Get3D2();
    holder[2] = node3D;
    if (node3D) {
        _InterlockedIncrement((volatile long*)&node3D->refCount);
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        functor = (Struct_140a491d0_functor*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);
        holder[3] = functor;
        if (functor) {
            // TESObjectREFR::GetHandle: fills the ref handle used by the functor
            srcId = ref->GetHandle(&srcBuf);
            functor->refCount = 0;
            functor->requestId = requestId;
            functor->vtbl = SkyrimScript_SetMotionTypeFunctor_vftable;
            functor->refHandle = *srcId;
            functor->motionType = motionType;
            functor->task = task;
            if (task)
                _InterlockedIncrement((volatile long*)&task->_refCount);
            functor->isAllowActivate = flag;
        } else {
            functor = 0;
        }
        holder[0] = functor;
        if (functor)
            _InterlockedIncrement((volatile long*)&functor->refCount);
        // QueuePostRenderCall: hands the functor to the VM queue
        success = GameVM_pInstance->QueuePostRenderCall(holder);  // src: GUESS (low)
        oldFunctor = (Struct_140a491d0_oldFunctor*)holder[0];
        if (oldFunctor && _InterlockedExchangeAdd((volatile long*)&oldFunctor->refCount, -1) == 1)
            ((PolymorphicObject*)oldFunctor)->DeletingDtor(1);
        if (success) {
            reportError = false;
        } else {
            reportError = true;
            task->PostErrorToLogger_2("Internal error - could not queue SetMotion Type operation", requestId, 2);
        }
    } else {
        // no 3D: DispatchByItemName reports the failure for this ref
        reportError = true;
        SkyrimScript_LogFormError(ref, str_HasNo3dAndSoCannotHaveItsMotionTypeChanged, task, requestId, 2);
    }
    if (node3D && _InterlockedExchangeAdd((volatile long*)&node3D->refCount, -1) == 1)
        ((NiRefObject*)node3D)->DeleteThis();
    if (reportError)
        goto label25;
    return success;  // src: GUESS (low)

label25:
    taskVtbl = *(char**)task;
    ctx = (Opaque_140a491d0_ctx*)BSScript_GetNoneVariable();
    ((void (*)(volatile int*, unsigned int, void*))((const BSScript__Internal__VirtualMachine_vtbl*)taskVtbl)->ReturnFromLatent)((volatile int*)task, requestId, ctx);
    return success;  // src: GUESS (low)
}
