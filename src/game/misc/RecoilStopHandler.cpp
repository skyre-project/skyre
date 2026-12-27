// RecoilStopHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/RecoilStopHandler.h
#include "types/RecoilStopHandler.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141937e30[];

// sub_1407d45a0  name: RecoilStopHandler::`scalar deleting destructor'  // src: LE_MAP (??_GRecoilStopHandler@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// IHandlerFunctor<Actor,BSFixedStringCI> scalar deleting dtor: set vptr, optionally free (size 16), return this.
RecoilStopHandler* RecoilStopHandler::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d45a0);
    *((void**)this) = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 16);
    return this;  // src: GUESS (low)
}
