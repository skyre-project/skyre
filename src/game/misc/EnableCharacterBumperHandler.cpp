// EnableCharacterBumperHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/EnableCharacterBumperHandler.h
#include "types/EnableCharacterBumperHandler.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141937e30[];

// sub_1407d3d30  name: EnableCharacterBumperHandler::`scalar deleting destructor'  // src: LE_MAP (??_GEnableCharacterBumperHandler@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// IHandlerFunctor<Actor,BSFixedStringCI> scalar deleting dtor: set vptr, delete if flag bit0 set (size 0x10)
EnableCharacterBumperHandler* EnableCharacterBumperHandler::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1407d3d30);
    *(void**)this = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit0 = free the object after destruction (scalar deleting dtor)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}
