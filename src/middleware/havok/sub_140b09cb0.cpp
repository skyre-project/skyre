// name: hkbEventDrivenModifier::modifySyncInfo  // src: LE_MAP (?modifySyncInfo@hkbEventDrivenModifier@@UAEXABVhkbContext@@AAVhkbGeneratorSyncInfo@@@Z, matched by vtable slot 0x18 of hkbEventDrivenModifier)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkbCharacter.h"
#include "types/hkbGeneratorSyncInfo.h"
#include "types/hkbContext.h"
#include "types/hkbModifier.h"
#include "types/hkbEventDrivenModifier.h"

extern "C" void* hkbBehaviorGraph_getNodeClone_ce3b0(char* self, char* o);  // 140ace3b0

// Flag-gated resolver: if this->flag61 && this->p50->flag48, dispatch vfunc+0xC0 on sub_140ace3b0 result.
extern "C" void sub_140b09cb0(hkbEventDrivenModifier* self, hkbContext* context /* src: FO4_PDB */, hkbGeneratorSyncInfo* syncInfo /* src: FO4_PDB */) {
    if (self->isActive) {
        hkbModifier* nodeTemplate = self->modifier;
        if (nodeTemplate->enable) {
            char* modifierClone = (char*)hkbBehaviorGraph_getNodeClone_ce3b0((char*)(context->character->behaviorGraph), (char*)nodeTemplate);
            (*(void (**)(void*, void*, void*))(*(char**)modifierClone + 0xc0))(modifierClone, context, syncInfo);
        }
    }
}
