// StaggeredStopHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/StaggeredStopHandler.h
#include "types/StaggeredStopHandler.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141937e30[];

// sub_1407d46c0  name: StaggeredStopHandler::`scalar deleting destructor'  // src: LE_MAP (??_GStaggeredStopHandler@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// sub_1407d46c0: IHandlerFunctor<Actor,BSFixedStringCI> scalar deleting dtor (vptr store, optional free of 0x10 bytes).
StaggeredStopHandler* StaggeredStopHandler::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1407d46c0);
    *(void**)this = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}
