// name: Actor::GetCombatGroupId  // src: GUESS (confidence: low) (null-checked pointer at +0x10 then uint32 at +0x390; caller is IsHostileToActor)
// sub_1406fd9a0: return *(uint32_t*)(*(char**)(owner + 0x10) + 0x390) if non-null, else 0
#include "types/HighProcessData.h"
#include "types/AIProcess.h"
#include <stdint.h>

extern "C" uint32_t sub_1406fd9a0(AIProcess* owner /* src: GUESS (low) */) {
    HighProcessData* p = owner->high;
    if (p)
        return p->numberGuardsPursuing;
    return 0;
}
