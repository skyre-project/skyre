// name: GetUpEndHandler::`scalar deleting destructor'  // src: LE_MAP (??_GGetUpEndHandler@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
#include "types/GetUpEndHandler.h"
#include "global_names.h"  // global names
extern "C" char DAT_141937e30[];
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1407d4090(GetUpEndHandler* self, char flags /* src: GUESS (medium) */) {
    *((void**)self) = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(self, 0x10);
    return self;
}
