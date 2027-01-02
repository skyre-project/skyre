// IdleDialogueExitHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IdleDialogueExitHandler.h
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include "types/BSHandleRefObject.h"
#include "types/TESForm.h"
#include "types/AIProcess.h"
#include "types/Actor.h"
#include "types/IdleDialogueExitHandler.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct AIProcess;
struct TESForm;

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* handle, void* out);  // 14017ed00
extern "C" TESForm* AIProcess_GetCurrentProcessIdle(AIProcess* p);  // 1406ff3e0
extern "C" unsigned int* sub_1406ff420(AIProcess* p, void* out);
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141937e30[];

// sub_1407cf2a0  name: IdleDialogueExitHandler::executeHandler  // src: LE_MAP (?executeHandler@IdleDialogueExitHandler@@MAE_NAAVActor@@ABVBSFixedStringCI@@@Z, matched by vtable slot 0x1 of IdleDialogueExitHandler)
char IdleDialogueExitHandler::executeHandler(Actor* ctx /* src: GUESS (low) */) {
    SKD_FN(1407cf2a0);
    AIProcess* target = ctx->currentProcess;
    if (target) {
        TESForm* specialIdle = AIProcess_GetCurrentProcessIdle(target);  // src: GUESS (medium)
        int outIdx;  // src: GUESS (low)
        char* smartPtrHandle = (char*)sub_1406ff420(target, &outIdx);  // src: GUESS (medium)
        TESObjectREFR* result = 0;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(smartPtrHandle, &result);
        TESObjectREFR* refObj = result;  // src: GUESS (medium)
        if (specialIdle)
            target->SetupSpecialIdle(ctx, 0x40, specialIdle, 1, 1, (long long)refObj);
        if (refObj) {
            // release the refcounted result; destroy when the count drops to zero
            long old = _InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1);
            if (((unsigned)(old - 1) & 0x3ff) == 0)
                ((NiRefObject*)&static_cast<BSHandleRefObject&>(*refObj))->DeleteThis();
        }
    }
    return 1;
}

// sub_1407d41b0  name: IdleDialogueExitHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IHandlerFunctor<Actor,BSFixedStringCI>; the LE vtable of the class has the same number of slots and this function there; 21 of 21 other sourced functions in this slot have the name)
// sub_1407d41b0: Destroys the handler; the caller's flag says whether its memory is freed too.
IdleDialogueExitHandler* IdleDialogueExitHandler::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d41b0);
    // Reset the vtable pointer to the functor's base vtable before any free.
    *(void**)this = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // Bit 0 of the flags requests the deleting variant: free the 16-byte object.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}
