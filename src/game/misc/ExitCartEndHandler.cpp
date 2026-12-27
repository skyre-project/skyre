// ExitCartEndHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExitCartEndHandler.h
#include "types/TESObjectREFR.h"
#include "types/ExitCartEndHandler.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Actor;
extern "C" int DAT_14219e55c;
extern "C" long long Actor_SetCart(Actor* a, void* p);  // 1406abc00
extern "C" void operator_delete_sized(void**, unsigned long long);  // 1415a743c
extern "C" char DAT_141937e30[];

// sub_1407cee10  name: ExitCartEndHandler::executeHandler  // src: LE_MAP (?executeHandler@ExitCartEndHandler@@MAE_NAAVActor@@ABVBSFixedStringCI@@@Z, matched by vtable slot 0x1 of ExitCartEndHandler)
// sub_1407cee10: copies DAT_14219e55c to a stack int, calls sub_1406abc00(a2, &v), returns 1.
char ExitCartEndHandler::executeHandler(TESObjectREFR* ctx /* src: GUESS (low) */) {
    SKD_FN(1407cee10);
    int copied = BSUntypedPointerHandle_16_10_hNull;  // src: GUESS (low)
    Actor_SetCart((Actor*)ctx, &copied);
    return 1;  // always reports the event as handled
}

// sub_1407d3df0  name: ExitCartEndHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IHandlerFunctor<Actor,BSFixedStringCI>; the LE vtable of the class has the same number of slots and this function there; 21 of 21 other sourced functions in this slot have the name)
// Scalar deleting dtor for IHandlerFunctor<Actor,BSFixedStringCI>: set vptr, optionally free (size 0x10).
ExitCartEndHandler* ExitCartEndHandler::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1407d3df0);
    // Vtable pointer is written first; bit 0 of the flags requests the memory free.
    *((void**)this) = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized((void**)this, 0x10);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}
