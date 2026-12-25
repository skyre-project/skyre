// name: ResolveOverrideFloat  // src: GUESS (confidence: low) (snaps self[12] to self[10] within tolerance self[13]; -1 sentinel means no override; returns min of )
// sub_140b6e8a0: snaps override float (+0x30) to base (+0x28) within tolerance (+0x34), returns min with base.
#include "types/hkpContinuousSimulation.h"
#include <math.h>
#include <intrin.h>

extern "C" float sub_140b6e8a0(hkpContinuousSimulation* self) {
    float v = self->simulateUntilTime;
    if (v != -1.0f) {
        float base = self->currentPsiTime;
        if (fabsf(v - base) < self->frameMarkerPsiSnap) {
            self->simulateUntilTime = base;
        }
    }
    _ReadWriteBarrier();
    float cur = self->simulateUntilTime;
    float res = self->currentPsiTime;
    if (cur != -1.0f) {
        res = (res < cur) ? res : cur;
    }
    return res;
}
