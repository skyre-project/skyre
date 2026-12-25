// MovementTweenerAgentNodeFollower: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementTweenerAgentNodeFollower.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with MovementTweenerAgentNodeFollower.cpp.
#include "types/MovementControllerAI.h"
#include "types/MovementTweenerAgent.h"
#include <intrin.h>
#include "types/MovementTweenerAgentNodeFollower.h"
#include "types/NiRefObject.h"
#include "global_names.h"  // global names
extern "C" void IMovementInterface_dtor_15fa0(void* a);  // 141215fa0
extern "C" char DAT_141932378[];
extern "C" char DAT_1419323e8[];
extern "C" char DAT_141932410[];
extern "C" char DAT_141932360[];
extern "C" char DAT_14324fe98[];

// sub_1407ab480  name: MovementTweenerAgentNodeFollower::~MovementTweenerAgentNodeFollower  // src: FO4_PDB (order: between 1407ab3e0 and 1407ab530; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 134, here 156)
void MovementTweenerAgentNodeFollower::Destruct() {
    SKD_FN(1407ab480);
    try {
        (*(void**)this) = MovementTweenerAgentNodeFollower_vftable;
        this->__vftable_IMovementTweenerAgent_ = MovementTweenerAgentNodeFollower_vftable_IMovementTweenerAgent;
        (*(void**)((char*)(this) + 0x20)) = MovementTweenerAgentNodeFollower_vftable_ITweenerNodeFollowerSetup;
        MovementControllerAI* unk28Ref = (MovementControllerAI*)this->registerInterface;  // src: GUESS (low)
        if (unk28Ref) {
            ((void (*)(void*, void*))(*(MovementControllerAI_vtbl**)unk28Ref)->UnregisterInterface)(unk28Ref, ITweenerNodeFollowerSetup_TypeString);
            this->registerInterface = 0;
        }
        NiRefObject* refCounted = (NiRefObject*)this->nodeToFollow;  // src: GUESS (low)
        if (refCounted && _InterlockedExchangeAdd((volatile long*)&refCounted->_refCount, -1) == 1)
            refCounted->DeleteThis();
        (*(void**)((char*)(this) + 0x20)) = ITweenerNodeFollowerSetup_vftable;
        IMovementInterface_dtor_15fa0(&(*(void**)((char*)(this) + 0x20)));
    } catch (...) {
        throw;
    }
    return this->MovementTweenerAgent::Destruct();
}
