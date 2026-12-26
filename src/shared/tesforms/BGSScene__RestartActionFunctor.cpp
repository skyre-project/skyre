// BGSScene__RestartActionFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSScene__RestartActionFunctor.h
#include "types/BGSScene__RestartActionFunctor.h"
#include "types/BGSSceneAction.h"
namespace {
}

// sub_1403a9d30  name: BGSScene::RestartActionFunctor::operator()  // src: FO4_PDB (order: between 1403a9250 and 1403aa080; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 85, here 85)
// Conditional vtable dispatch on a2 (matched id), clears flag bit 1, always returns 1.
long long BGSScene__RestartActionFunctor::sub_1403a9d30(BGSSceneAction* obj /* src: GUESS (medium) action being visited */) {
    SKD_FN(1403a9d30);
    BGSScene__RestartActionFunctor* ctx /* src: GUESS (low) */ = this;
    BGSScene__RestartActionFunctor* self = ctx;  // src: GUESS (low) context block, layout not in headers
    if (obj && ((obj->flags & 0) == 0 && (obj->runStateFlags & 1) != 0 || obj->GetInPhaseRange(self->currentPhase)) && self->aliasID == obj->actorID) {
        // Unk_10 slot is untyped in the header; cast to the call signature used here.
        obj->StartAction((BGSScene*)(self->parentScene));
        obj->runStateFlags &= 0xfd;
    }
    return 1;
}
