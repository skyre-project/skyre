// ExitCartBeginHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExitCartBeginHandler.h
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "types/ExitCartBeginHandler.h"
#include "global_names.h"  // global names
struct TESObjectREFR;
extern "C" void* TESObjectREFRSync_Remove(TESObjectREFR* p);  // 140304fd0
extern "C" void Actor_ResetTweenerReferenceFrame(Actor* p);  // 1406adf40
extern "C" char DAT_141937e30[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1407cede0  name: ExitCartBeginHandler::executeHandler  // src: LE_MAP (?executeHandler@ExitCartBeginHandler@@MAE_NAAVActor@@ABVBSFixedStringCI@@@Z, matched by vtable slot 0x1 of ExitCartBeginHandler)
// sub_1407cede0: calls sub_140304fd0(a2) then sub_1406adf40(a2), returns 1.
char ExitCartBeginHandler::executeHandler(Actor* target /* src: GUESS (low) */) {
    SKD_FN(1407cede0);
    // Order matters: detach the 3D controller before notifying the NPC.
    TESObjectREFRSync_Remove(target);
    Actor_ResetTweenerReferenceFrame(target);
    return 1;
}

// sub_1407d3dc0  name: ExitCartBeginHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IHandlerFunctor<Actor,BSFixedStringCI>; the LE vtable of the class has the same number of slots and this function there; 21 of 21 other sourced functions in this slot have the name)
// sub_1407d3dc0: IHandlerFunctor<Actor,BSFixedStringCI> scalar deleting destructor (vtbl store, optional sized free of 0x10 bytes).
ExitCartBeginHandler* ExitCartBeginHandler::DeletingDtor(unsigned int flags) {
    SKD_FN(1407d3dc0);
    *((void**)this) = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 of flags requests freeing the object (deleting-destructor path)
    if (flags & 1)
        operator_delete_sized(this, 0x10);
    return this;
}
