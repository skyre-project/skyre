// name: BSProceduralLightningController::SendGeomEvent  // src: FO4_PDB (BSProceduralLightningController::SendGeomEvent, exact hash of the masked bytes, unique on both sides)
// sub_140ffdce0: loads this->[+0xa0] into a local and forwards (this+0x48, &local) to sub_140ffe5c0.
#include "types/BSProceduralLightningController.h"

extern "C" long long BSTEventSource_SendEventImpl(void* self, long long* out);  // 140ffe5c0

extern "C" long long sub_140ffdce0(BSProceduralLightningController* self /* src: GUESS (high) */) {
    long long value = (long long)self->unkA0[0];  // src: GUESS (medium) first unkA0 slot, copied by value
    return BSTEventSource_SendEventImpl(&self->sinks, &value);
}
