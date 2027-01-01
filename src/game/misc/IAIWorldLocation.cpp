// IAIWorldLocation: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IAIWorldLocation.h
#include "types/IBSTCreator.h"
#include "types/IAIWorldLocation.h"
#include "types/BGSAIWorldLocationPointRadius.h"
#include <intrin.h>
#include "ai_world_location.h"
#include "global_names.h"  // global names

extern "C" char DAT_1418c3ac8[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_140449780  name: IAIWorldLocation::`scalar deleting destructor'  // src: LE_MAP (??_GIAIWorldLocation@@UAEPAXI@Z, matched by vtable slot 0x0 of IAIWorldLocation)
// IAIWorldLocation scalar deleting dtor: set vtable, optional sized delete (flags&1), return this.
IAIWorldLocation* IAIWorldLocation::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140449780);
    *(void**)this = IAIWorldLocation_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_140450980  name: IAIWorldLocation::Destroy  // src: GUESS (confidence: medium) (looks the creator up by the location's type and gives the location to it to destroy)
// sub_140450980: per-thread-guarded lazy table lookup keyed by a u64 at *obj; dispatches vslot 2 on the found handler.
void IAIWorldLocation::DispatchKeyedHandler() {
    SKD_FN(140450980);
    if (this)
        ai_location::Destroy(this);
}
