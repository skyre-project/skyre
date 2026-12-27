// EnableCharacterPitchHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/EnableCharacterPitchHandler.h
#include "types/EnableCharacterPitchHandler.h"
#include "types/bhkCharacterController.h"
#include "global_names.h"  // global names
struct Actor;
extern "C" bhkCharacterController* Actor_GetCharController(Actor* a);  // 140675310
extern "C" char DAT_141937e30[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1407cf170  name: EnableCharacterPitchHandler::executeHandler  // src: LE_MAP (?executeHandler@EnableCharacterPitchHandler@@MAE_NAAVActor@@ABVBSFixedStringCI@@@Z, matched by vtable slot 0x1 of EnableCharacterPitchHandler)
// sub_1407cf170: forward a2 to sub_140675310, set flag 0x2000000 at +0x218 if non-null, return 1.
char EnableCharacterPitchHandler::executeHandler(char* handle /* src: GUESS (low) */) {
    SKD_FN(1407cf170);
    bhkCharacterController* controller = Actor_GetCharController((Actor*)handle);  // src: GUESS (medium)
    if (controller)
        controller->flags |= 0x2000000u;  // CHARACTER_FLAGS bit, per flags at +0x218
    return 1;
}

// sub_1407d3d60  name: EnableCharacterPitchHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IHandlerFunctor<Actor,BSFixedStringCI>; the LE vtable of the class has the same number of slots and this function there; 21 of 21 other sourced functions in this slot have the name)
// sub_1407d3d60: scalar deleting dtor for IHandlerFunctor<Actor,BSFixedStringCI>; sets vptr, frees 16-byte object if flag bit0 set
EnableCharacterPitchHandler* EnableCharacterPitchHandler::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d3d60);
    // reset vptr to the IHandlerFunctor vtable before optional free
    *((void**)this) = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}
