// name: Actor::GetActiveEffectList  // src: COMMONLIB (vtable slot 0x7: BSSimpleList<ActiveEffect*>* GetActiveEffectList() override)
#include "types/MiddleHighProcessData.h"
#include "types/Actor.h"
#include "types/AIProcess.h"
#include "types/MagicTarget.h"

// sub_1406d85b0: the actor's AIProcess (Actor +0xf8) -> its active-effect list holder (+0x8) -> the list (+0x1a0);
// null when either link is missing. Retail splits it: the non-null path continues in a tail chunk at 0x140723310.
extern "C" void* sub_1406d85b0(MagicTarget* self /* src: GUESS (high) */) {
    // `this` is the MagicTarget subobject (secondary vtable, Actor + 0xa0)
    Actor* actor = (Actor*)((char*)self - 0xA0);  // src: GUESS (high)
    AIProcess* process = actor->currentProcess;
    if (!process)
        return nullptr;
    MiddleHighProcessData* holder = process->middleHigh;  // src: GUESS (medium)
    if (!holder)
        return nullptr;
    return holder->activeEffects;
}
