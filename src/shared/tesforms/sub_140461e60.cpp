// name: Actor::HandleProcessLevelChange  // src: GUESS (confidence: low) (dispatches on GetProcessLevel; codes 2-3 end interrupt packages on two held handles, then release th)
#include "types/NiRefObject.h"
#include "types/Struct_140461e60.h"
#include <intrin.h>
// sub_140461e60: dispatch on sub_1406af250 result; for codes 2-3 swap two ref-counted handles at a1+0xC/+0x10 and release them.
#include <windows.h>
struct Actor;

namespace {
// Struct_140461e60_firstObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140461e60_firstObj {
    unsigned char _pad_0[0x20];
    char* handleRefBase;                        // 20  src: GUESS (medium)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140461e60_firstObj) == 0x30, "Struct_140461e60_firstObj layout");
}

namespace {
// Struct_140461e60_secondObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140461e60_secondObj {
    unsigned char _pad_0[0x20];
    char* handleRefBase;                        // 20  src: GUESS (medium)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140461e60_secondObj) == 0x30, "Struct_140461e60_secondObj layout");
}

extern "C" long long Actor_GetProcessLevel_af250(Actor* self);  // 1406af250
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(void* handle, void* out);  // 14018ff80: BSPointerHandleManagerInterface::GetSmartPointer
extern "C" void Actor_EndInterruptPackage(Actor* self, char quick);  // 140687080: Actor::EndInterruptPackage
extern "C" long long BGSProcessContext_SetNodeSucceeded(void* a);  // 1404965e0
extern "C" long long BGSProcedureDialogueExecState_ProcessHigh(Struct_140461e60* self, void** procRef);  // 1404620b0: BGSProcedureDialogue::UpdateDialogueState

extern "C" long long sub_140461e60(Struct_140461e60* self /* src: GUESS (medium) */, void** objRef /* src: GUESS (medium) */) {
    try {
        int dispatchCode = Actor_GetProcessLevel_af250((Actor*)*(void**)*objRef);  // src: GUESS (medium) dispatch result
        if (dispatchCode < 0)
            return dispatchCode;  // src: GUESS (low)
        if (dispatchCode <= 1)
            return BGSProcedureDialogueExecState_ProcessHigh(self, objRef);
        if (dispatchCode > 3)
            return dispatchCode;  // src: GUESS (low)
        if (!*(long long*)(*(char**)*objRef + 0xF8))
            return (long long)*objRef;

        char* firstHandleObj = 0;  // src: GUESS (low) ref-counted handle at self+0xC
        BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&self->actorHandle, &firstHandleObj);
        Struct_140461e60_firstObj* firstObj = (Struct_140461e60_firstObj*)firstHandleObj;  // src: GUESS (low) held for release below
        if (firstObj)
            Actor_EndInterruptPackage((Actor*)firstObj, 0);

        char* secondHandleObj = 0;  // src: GUESS (low) ref-counted handle at self+0x10
        BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&self->partnerHandle, &secondHandleObj);
        Struct_140461e60_secondObj* secondObj = (Struct_140461e60_secondObj*)secondHandleObj;  // src: GUESS (low) held for release below
        if (secondObj)
            Actor_EndInterruptPackage((Actor*)secondObj, 0);

        self->isFinished = 1;
        long long result = BGSProcessContext_SetNodeSucceeded(objRef);

        if (secondObj) {
            long releaseCount = _InterlockedExchangeAdd((volatile long*)&secondObj->refCount, -1) - 1;  // src: GUESS (medium) refcount after release
            result = releaseCount;
            if ((releaseCount & 0x3FF) == 0)
                result = ((long long (*)(void*))(*(const NiRefObject_vtbl**)&secondObj->handleRefBase)->DeleteThis)(&secondObj->handleRefBase);
            firstObj = (Struct_140461e60_firstObj*)firstHandleObj;
        }
        if (firstObj) {
            if (((_InterlockedExchangeAdd((volatile long*)&firstObj->refCount, -1) - 1) & 0x3FF) == 0)
                return ((long long (*)(void*))(*(const NiRefObject_vtbl**)&firstObj->handleRefBase)->DeleteThis)(&firstObj->handleRefBase);
        }
        return result;
    } catch (...) {
        throw;
    }
}
