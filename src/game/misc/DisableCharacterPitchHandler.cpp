// DisableCharacterPitchHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/DisableCharacterPitchHandler.h
#include "types/DisableCharacterPitchHandler.h"
#include "global_names.h"  // global names

// Opaque_1407cf1a0_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407cf1a0_obj;

namespace {
// Struct_1407cf1a0_target: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407cf1a0_target {
    unsigned char _pad_0[0x218];
    unsigned int flags;  // 218  src: GUESS (medium)
    unsigned char _pad_21C[0x30];
    unsigned int unk24C;  // 24C
};
static_assert(sizeof(Struct_1407cf1a0_target) == 0x250, "Struct_1407cf1a0_target layout");
}
extern "C" unsigned long long Actor_GetCharController(char* a);  // 140675310
extern "C" char DAT_141937e30[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1407cf1a0  name: DisableCharacterPitchHandler::executeHandler  // src: LE_MAP (?executeHandler@DisableCharacterPitchHandler@@MAE_NAAVActor@@ABVBSFixedStringCI@@@Z, matched by vtable slot 0x1 of DisableCharacterPitchHandler)
// sub_1407cf1a0: call sub_140675310(a2); if non-null clear bit 0x2000000 at +0x218 and zero +0x24C; return 1
char DisableCharacterPitchHandler::executeHandler(Opaque_1407cf1a0_obj* obj /* src: GUESS (low) */) {
    SKD_FN(1407cf1a0);
    Struct_1407cf1a0_target* target = (Struct_1407cf1a0_target*)Actor_GetCharController((char*)obj);  // src: GUESS (medium)
    if (target) {
        target->flags &= ~0x2000000u;
        target->unk24C = 0;
    }
    return 1;
}

// sub_1407d3d00  name: DisableCharacterPitchHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IHandlerFunctor<Actor,BSFixedStringCI>; the LE vtable of the class has the same number of slots and this function there; 21 of 21 other sourced functions in this slot have the name)
// IHandlerFunctor<Actor,BSFixedStringCI> scalar deleting destructor (vtable store, optional sized delete of 0x10 bytes)
DisableCharacterPitchHandler* DisableCharacterPitchHandler::DeletingDtor(unsigned int flags) {
    SKD_FN(1407d3d00);
    // Store the functor's vtable pointer into the first slot.
    *(void**)this = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0) {
        // Bit 0 requests deletion; free the 0x10-byte object.
        operator_delete_sized(this, 0x10);
    }
    return this;  // src: GUESS (low)
}
