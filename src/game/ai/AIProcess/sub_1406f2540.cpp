// name: AIProcess::GetHighProcessField3D8  // src: GUESS (confidence: low) (returns high-process field at +0x3d8 from self->high, or null if absent)
#include "types/DetectionSoundEvent.h"
#include "types/HighProcessData.h"
#include "types/AIProcess.h"

// sub_1406f2540: *(this->[0x10] + 0x3d8), or null when this+0x10 is null.
extern "C" DetectionSoundEvent* sub_1406f2540(AIProcess* self /* src: GUESS (high) */) {
    HighProcessData* high = self->high;
    if (high)
        return (DetectionSoundEvent*)(*(long long*)&high->actorsGeneratedDetectionEvent);
    return nullptr;
}
