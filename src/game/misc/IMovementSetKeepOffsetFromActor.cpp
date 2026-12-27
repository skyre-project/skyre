// IMovementSetKeepOffsetFromActor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IMovementSetKeepOffsetFromActor.h
#include "types/IMovementSetKeepOffsetFromActor.h"
extern "C" void IMovementInterface_dtor_15fa0(void* a);  // 141215fa0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1407a8da0  name: IMovementSetKeepOffsetFromActor::`scalar deleting destructor'  // src: LE_MAP (??_GIMovementSetKeepOffsetFromActor@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// sub_1407a8da0: calls sub_141215fa0(a1); if (a2 & 1) calls sub_1415a743c(a1, 8); returns a1.
IMovementSetKeepOffsetFromActor* IMovementSetKeepOffsetFromActor::DeletingDtor(unsigned int releaseFlag /* src: GUESS (low) */) {
    SKD_FN(1407a8da0);
    IMovementInterface_dtor_15fa0(this);
    // bit 0 of the flag selects the extra call with argument 8
    if ((releaseFlag & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}
