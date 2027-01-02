// name: hkbGeneratorSyncInfo::mirrorSyncInfo  // src: GUESS (confidence: high) (the method of that name in HAVOK_SDK; replaces each point's event by its mirrored one)
// Turns the sync points into those of the mirrored animation: left and right events change places.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkbCharacter.h"
#include "types/hkbContext.h"
#include "types/hkbGeneratorSyncInfo.h"

extern "C" int hkbBehaviorGraph_getMirroredExternalEventId(hkbBehaviorGraph* self, int externalEventId);  // 140acd8d0: getMirroredExternalEventId

extern "C" void sub_140adcb40(hkbGeneratorSyncInfo* self, const hkbContext* context) {
    hkbBehaviorGraph* behavior = context->character->behaviorGraph;
    for (int i = 0; i < self->numSyncPoints; ++i) self->syncPoints[i].id = hkbBehaviorGraph_getMirroredExternalEventId(behavior, self->syncPoints[i].id);
    self->isMirrored = true;
}
