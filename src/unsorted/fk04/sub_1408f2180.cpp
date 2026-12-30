// name: Actor::GetIKHeightBounds  // src: GUESS (confidence: low) (reads combatController sub-object fields, clamps min/max floats via global settings; exact purpose u)
// sub_1408f2180: computes clamped min/max float bounds from sub-object +0x160->+0x10 and global float settings
#include "types/Struct_140824a00.h"
#include "types/CombatController.h"
#include "types/Actor.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" float DAT_1420a2590;
extern "C" float DAT_1420a25a8;
extern "C" float DAT_1420a25c0;
extern "C" float DAT_1420a25d8;
extern "C" float DAT_1420a2608;

extern "C" void sub_1408f2180(Actor* self, float* outMin, float* outMax) {
    CombatController* p = self->combatController;
    if (p) {
        Struct_140824a00* d = (Struct_140824a00*)p->inventory;
        float sum = fCombatCoverRangeMaxBufferDistance + d->optimalRangeMax;
        float diff = (d->optimalRangeMin - fCombatCoverRangeMinBufferDistance) * fCombatCoverRangeMinActiveMult;
        *outMin = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(diff), _mm_set_ss(fCombatCoverMinimumActiveRange)));
        float prod = fCombatCoverRangeMaxActiveMult * sum;
        *outMax = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(prod), _mm_set_ss(d->maximumRange)));
    }
}
