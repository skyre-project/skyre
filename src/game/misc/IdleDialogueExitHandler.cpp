// IdleDialogueExitHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IdleDialogueExitHandler.h
#include "types/NiRefObject.h"
#include "types/TESForm.h"
#include "types/AIProcess.h"
#include "types/Actor.h"
#include "types/IdleDialogueExitHandler.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct AIProcess;
struct TESForm;

namespace {
// Struct_1407cf2a0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407cf2a0_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407cf2a0_unk20) == 0x10, "Struct_1407cf2a0_unk20 layout");
}

namespace {
// Struct_1407cf2a0_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407cf2a0_refObj {
    unsigned char _pad_0[0x20];
    Struct_1407cf2a0_unk20* handleRefObject;      // 20  src: GUESS (medium)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407cf2a0_refObj) == 0x30, "Struct_1407cf2a0_refObj layout");
}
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
        Struct_1407cf2a0_refObj* result = 0;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(smartPtrHandle, &result);
        Struct_1407cf2a0_refObj* refObj = result;  // src: GUESS (medium)
        if (specialIdle)
            target->SetupSpecialIdle(ctx, 0x40, specialIdle, 1, 1, (long long)refObj);
        if (refObj) {
            // release the refcounted result; destroy when the count drops to zero
            long old = _InterlockedExchangeAdd((volatile long*)&refObj->refCount, -1);
            if (((unsigned)(old - 1) & 0x3ff) == 0)
                ((NiRefObject*)&refObj->handleRefObject)->DeleteThis();
        }
    }
    return 1;
}

// sub_1407d41b0  name: IdleDialogueExitHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IHandlerFunctor<Actor,BSFixedStringCI>; the LE vtable of the class has the same number of slots and this function there; 21 of 21 other sourced functions in this slot have the name)
// sub_1407d41b0: scalar deleting dtor for IHandlerFunctor<Actor,BSFixedStringCI>; sets vtable, frees if bit0 of DL set.
IdleDialogueExitHandler* IdleDialogueExitHandler::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d41b0);
    // Reset the vtable pointer to the functor's base vtable before any free.
    *(void**)this = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // Bit 0 of the flags requests the deleting variant: free the 16-byte object.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}
