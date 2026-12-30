// name: hkbGeneratorTransitionEffect::Update  // src: COMMONLIB (vtable slot 0x5 of hkbGeneratorTransitionEffect, declared by hkbGeneratorTransitionEffect (CommonLib))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b1c9b0: accumulate float at +0x78, update state byte +0x8D and flag +0x12E/+0x8C, return flag.
#include "types/hkbCharacter.h"
#include "types/hkbContext.h"
#include "types/hkbGeneratorTransitionEffect.h"

extern "C" void hkbGeneratorTransitionEffectUtils_getCappedBlendInAndBlendOutDuration(void*, float*, float*);  // 140b29ef0

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_140b1c9b0(hkbGeneratorTransitionEffect* self, hkbContext* context /* name src: FO4_PDB */, float timestep /* name src: FO4_PDB */) {
    hkbGeneratorTransitionEffect* p = self;
    char stage = p->stage;
    p->timeInTransition = timestep + p->timeInTransition;
    self->updateInternal((long long)context->character->behaviorGraph);
    if (p->duration == 0.0f) {
        p->stage = (p->effectiveBlendInDuration == 0.0f) ? 1 : 0;
    } else {
        float blendOut, blendIn;
        hkbGeneratorTransitionEffectUtils_getCappedBlendInAndBlendOutDuration(self, &blendIn, &blendOut);
        float timeInTransition = p->timeInTransition;
        char stageAtEnd;
        if (timeInTransition >= blendIn)
            stageAtEnd = (blendOut > (p->duration - timeInTransition)) + 1;
        else
            stageAtEnd = 0;
        char reloadedStage = p->stage;
        char* laterStage = (char*)&blendIn;
        *(char*)&blendOut = stageAtEnd;
        *(char*)&blendIn = reloadedStage;
        if (reloadedStage <= stageAtEnd)
            laterStage = (char*)&blendOut;
        p->stage = *laterStage;
    }
    bool result = (char)p->updateActiveNodes != 0;
    char* g = (char*)context->character->behaviorGraph;
    g[0x12e] = result || g[0x12e] != 0 || (char)p->stage != stage;
    p->updateActiveNodes = 0;
    return (unsigned int)(bool)(result);
}
