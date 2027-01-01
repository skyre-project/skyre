// IMovementSetPlayerControls: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IMovementSetPlayerControls.h
#include "types/IMovementSetPlayerControls.h"
extern "C" void IMovementInterface_dtor_15fa0(void* a);  // 141215fa0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1407a4d50  name: IMovementSetPlayerControls::`scalar deleting destructor'  // src: LE_MAP (??_GIMovementSetPlayerControls@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// sub_1407a4d50: Destroys the object; the caller's flag says whether its memory is freed too.
IMovementSetPlayerControls* IMovementSetPlayerControls::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407a4d50);
    IMovementInterface_dtor_15fa0(this);
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;
}
