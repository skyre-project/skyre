// name: BSPlatform::BSBethesdaPlatform::SetTelemetryEnabled  // src: GUESS (confidence: low) (passes its parameters on to the telemetry function next to SendCollectionViewEvent)
// Starts the operation and returns its number. The function is passed by value: it moves on to the operation.
#include "bs_bethesda_platform.h"

struct TelemetryEvent;
extern "C" unsigned long long BSPlatform_Mods_Telemetry_SendCollectionEnableEvent(TelemetryEvent* self, stdfn::Function* onResult);  // 1412ba360

extern "C" unsigned long long sub_141257490(BethesdaPlatform* self, TelemetryEvent* event, stdfn::Function* onResult) {
    unsigned long long operation = kNoOperation;
    if (self->isEnabled) {
        stdfn::Function movedFunction;
        movedFunction.impl = nullptr;
        movedFunction.TakeFrom(onResult);
        operation = BSPlatform_Mods_Telemetry_SendCollectionEnableEvent(event, &movedFunction);
    }
    onResult->Destroy();
    return operation;
}
