// AllowRotationHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AllowRotationHandler.h
#include "types/IMovementInterface.h"
#include "types/IMovementMotionDrivenControl.h"
#include "types/Actor.h"
#include "types/AllowRotationHandler.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct Actor;
struct IMovementMotionDrivenControl;
extern "C" IMovementMotionDrivenControl* GetControlFromActor(Actor* a);  // 1407d7720
namespace {
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // module TLS +0x768

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned v) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};
}
extern "C" char DAT_141937e30[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1407ce850  name: AllowRotationHandler::executeHandler  // src: LE_MAP (?executeHandler@AllowRotationHandler@@MAE_NAAVActor@@ABVBSFixedStringCI@@@Z, matched by vtable slot 0x1 of AllowRotationHandler)
// sub_1407ce850: scoped TLS tag (0x50) around sub_1407d7720(a2) and a vtable+0x28 release; returns 1
char AllowRotationHandler::executeHandler(Actor* handle /* src: GUESS (medium) */) {
    SKD_FN(1407ce850);
    // tag all allocations made while the handle is resolved
    TagScope t(0x50);
    IMovementInterface* obj = GetControlFromActor(handle);  // src: GUESS (medium)
    if (obj)
        // vtable slot 5 (+0x28) is a release call on the resolved object
        ((IMovementMotionDrivenControl*)obj)->SetAnimationDrivenAllowRotation();
    return 1;
}

// sub_1407d3790  name: AllowRotationHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IHandlerFunctor<Actor,BSFixedStringCI>; the LE vtable of the class has the same number of slots and this function there; 21 of 21 other sourced functions in this slot have the name)
// Scalar deleting dtor for IHandlerFunctor<Actor,BSFixedStringCI>: set vtable, optional free(this,0x10), return this.
AllowRotationHandler* AllowRotationHandler::DeletingDtor(unsigned int deleteFlag /* src: GUESS (medium) */) {
    SKD_FN(1407d3790);
    *((void**)this) = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 of the flag requests freeing the 0x10-byte object
    if ((deleteFlag & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}
