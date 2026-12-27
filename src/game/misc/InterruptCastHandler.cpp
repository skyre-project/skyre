// InterruptCastHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/InterruptCastHandler.h
#include "types/Actor.h"
#include "types/InterruptCastHandler.h"
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char DAT_141937e30[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1407ce0e0  name: InterruptCastHandler::executeHandler  // src: LE_MAP (?executeHandler@InterruptCastHandler@@MAE_NAAVActor@@ABVBSFixedStringCI@@@Z, matched by vtable slot 0x1 of InterruptCastHandler)
// sub_1407ce0e0: passes inverted bit 13 of [self+0xcc] to sub_1406d6690, returns 1
char InterruptCastHandler::executeHandler(Actor* self) {
    SKD_FN(1407ce0e0);
    // 0xcc is actorState2 (a byte array in Actor), so it is read as a dword here; bit 13 is inverted for the call
    unsigned char flag = !((self->actorState2.weaponState >> 13) & 1);  // src: GUESS (medium)
    self->InterruptCast(flag);
    return 1;
}

// sub_1407d41e0  name: InterruptCastHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IHandlerFunctor<Actor,BSFixedStringCI>; the LE vtable of the class has the same number of slots and this function there; 21 of 21 other sourced functions in this slot have the name)
InterruptCastHandler* InterruptCastHandler::DeletingDtor(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1407d41e0);
    *(char**)this = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 requests freeing the 0x10-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}
