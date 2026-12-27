// BGSVisitProceduresInitActorAnimPose: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSVisitProceduresInitActorAnimPose.h
#include "types/BGSVisitProceduresInitActorAnimPose.h"
#include "global_names.h"  // global names
extern "C" char DAT_141836cc8[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1406efc10  name: BGSVisitProceduresInitActorAnimPose::`scalar deleting destructor'  // src: LE_MAP (??_GBGSVisitProceduresInitActorAnimPose@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
BGSVisitProceduresInitActorAnimPose* BGSVisitProceduresInitActorAnimPose::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1406efc10);
    *(void**)this = IVisitProcedures_vftable;
    // bit 0 requests freeing the object's storage (8-byte block)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
