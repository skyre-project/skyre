// name: hkbSenseHandleModifier::Activate  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x4 of hkbNode; the name our header has for it from CommonLib; LE: activate)
// sub_140b17820: resets the modifier's outputs when its behaviour node becomes active: no distance, no handle found,
// no time since the last modify, no range event pending, and an empty handle (no frame, body, character or bone).
// Virtual (slot 4 of hkbSenseHandleModifier, vtable 1419e1c30); the behaviour graph calls it when a state using this
// modifier activates (behaviour files with an hkbSenseHandleModifier).
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkbHandle.h"
#include "types/hkbSenseHandleModifier.h"

struct hkbContext;

namespace {
const int kNoRange = -1;
const short kNoBone = -1;
}  // namespace

extern "C" void sub_140b17820(hkbSenseHandleModifier* self, const hkbContext* context) {
    (void)context;
    self->distanceOut = 0.0f;
    self->foundHandleOut = false;
    self->timeSinceLastModify = 0.0f;
    self->rangeIndexForEventToSendNextUpdate = kNoRange;
    self->handle.frame = nullptr;
    self->handle.rigidBody = nullptr;
    self->handle.character = nullptr;
    self->handle.animationBoneIndex = kNoBone;
}
