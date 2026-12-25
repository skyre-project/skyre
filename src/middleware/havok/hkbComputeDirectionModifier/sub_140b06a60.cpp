// name: hkbComputeDirectionModifier::Activate  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x4 of hkbNode; the name our header has for it from CommonLib; LE: activate)
// sub_140b06a60: resets the modifier's outputs when its behaviour node becomes active: the computed point and both
// angles go to zero and the "already computed" flag is cleared.
// Virtual (slot 4 of hkbComputeDirectionModifier, vtable 1419df238); the behaviour graph calls it when a state using this
// modifier activates (only behaviour files that contain an hkbComputeDirectionModifier).
#include "types/hkbComputeDirectionModifier.h"

struct hkbContext;

extern "C" void sub_140b06a60(hkbComputeDirectionModifier* self, const hkbContext* context) {
    (void)context;
    self->pointOut.x = 0.0f;
    self->pointOut.y = 0.0f;
    self->pointOut.z = 0.0f;
    self->pointOut.w = 0.0f;
    self->groundAngleOut = 0.0f;
    self->upAngleOut = 0.0f;
    self->computedOutput = false;
}
