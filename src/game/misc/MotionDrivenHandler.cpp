// MotionDrivenHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MotionDrivenHandler.h
#include "types/IMovementInterface.h"
#include "types/IMovementMotionDrivenControl.h"
#include "types/Actor.h"
#include "types/MotionDrivenHandler.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Actor;
struct IMovementMotionDrivenControl;
extern "C" IMovementMotionDrivenControl* GetControlFromActor(Actor* a);  // 1407d7720
namespace {
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // module TLS +0x768

struct TagScope {
    unsigned* slot;  // src: GUESS (medium)
    unsigned old;  // src: GUESS (medium)
    explicit TagScope(unsigned tag /* src: GUESS (high) */) : slot(&core1_tlsAllocTag), old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    ~TagScope() { *slot = old; }
};
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141937e30[];

// sub_1407ce770  name: MotionDrivenHandler::executeHandler  // src: LE_MAP (?executeHandler@MotionDrivenHandler@@MAE_NAAVActor@@ABVBSFixedStringCI@@@Z, matched by vtable slot 0x1 of MotionDrivenHandler)
// sub_1407ce770: TLS scope-guard (tag word +0x768 = 0x50) around sub_1407d7720 result's vfunc+0x20 call; returns 1.
char MotionDrivenHandler::executeHandler(Actor* arg /* src: GUESS (low) */) {
    SKD_FN(1407ce770);
    TagScope t(0x50);  // src: GUESS (low)
    IMovementInterface* obj = GetControlFromActor(arg);  // src: GUESS (medium)
    if (obj)
        // vtable slot at +0x20 on the returned object; class unknown, so called through a raw pointer
        ((IMovementMotionDrivenControl*)obj)->SetMotionDriven();
    return 1;
}

// sub_1407d4360  name: MotionDrivenHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IHandlerFunctor<Actor,BSFixedStringCI>; the LE vtable of the class has the same number of slots and this function there; 21 of 21 other sourced functions in this slot have the name)
// sub_1407d4360: scalar deleting dtor for IHandlerFunctor<Actor,BSFixedStringCI>; sets vptr, frees 0x10-byte block if flag bit0.
MotionDrivenHandler* MotionDrivenHandler::DeletingDtor(unsigned int flag) {
    SKD_FN(1407d4360);
    *((void**)this) = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit0 of flag selects the deleting variant: free the 0x10-byte object
    if (flag & 1)
        operator_delete_sized(this, 0x10);
    return this;
}
