// DisableCharacterBumperHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/DisableCharacterBumperHandler.h
#include "types/DisableCharacterBumperHandler.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141937e30[];

// sub_1407d3cd0  name: DisableCharacterBumperHandler::`scalar deleting destructor'  // src: LE_MAP (??_GDisableCharacterBumperHandler@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// sub_1407d3cd0: scalar deleting dtor for IHandlerFunctor<Actor,BSFixedStringCI>; sets vptr, frees 0x10-byte block if bit0 set.
DisableCharacterBumperHandler* DisableCharacterBumperHandler::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1407d3cd0);
    *(void**)this = &IHandlerFunctor_Actor_BSFixedStringCI_vftable[0];
    // bit0 of flags requests the delete path, which frees the 0x10-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}
