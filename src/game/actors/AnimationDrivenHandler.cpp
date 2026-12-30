// AnimationDrivenHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AnimationDrivenHandler.h
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/IMovementInterface.h"
#include "types/IMovementMotionDrivenControl.h"
#include "types/Actor.h"
#include "types/AnimationDrivenHandler.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct Actor;
struct IMovementMotionDrivenControl;
extern "C" unsigned int DAT_14369a278;
extern "C" IMovementMotionDrivenControl* GetControlFromActor(Actor* a);  // 1407d7720
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s, unsigned v) : slot(s) {
        old = *s;
        *s = v;
    }
    ~TagScope() { *slot = old; }
};
}
extern "C" char DAT_141937e30[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1407ce7e0  name: AnimationDrivenHandler::executeHandler  // src: LE_MAP (?executeHandler@AnimationDrivenHandler@@MAE_NAAVActor@@ABVBSFixedStringCI@@@Z, matched by vtable slot 0x1 of AnimationDrivenHandler)
// Sets TLS tag +0x768 to 0x50 around sub_1407d7720(a2) and releases its non-null result via vtable+0x18; returns 1.
char AnimationDrivenHandler::executeHandler(Actor* target /* src: GUESS (low) */) {
    SKD_FN(1407ce7e0);
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium)
    TagScope tagScope((unsigned*)&tlsBlock->memContext, 0x50);  // restores tag at scope exit  // src: GUESS (medium)
    IMovementInterface* helperResult = GetControlFromActor(target);  // src: GUESS (medium)
    if (helperResult)
        ((IMovementMotionDrivenControl*)helperResult)->SetAnimationDriven();
    return 1;
}

// sub_1407d3850  name: AnimationDrivenHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IHandlerFunctor<Actor,BSFixedStringCI>; the LE vtable of the class has the same number of slots and this function there; 21 of 21 other sourced functions in this slot have the name)
// sub_1407d3850: IHandlerFunctor<Actor,BSFixedStringCI> scalar deleting dtor (vtable store, optional free of 16-byte object).
AnimationDrivenHandler* AnimationDrivenHandler::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d3850);
    *(void**)this = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if (flags & 1) operator_delete_sized(this, 16);
    return this;  // src: GUESS (low)
}
