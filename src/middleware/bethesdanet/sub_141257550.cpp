// name: BSPlatform::BSBethesdaPlatform::SendCollectionViewEvent  // src: GUESS (confidence: low) (passes its parameters on to the function that sends SendCollectionViewEvent)
// Starts the operation and returns its number. The function is passed by value: it moves on to the operation.
#include "bs_bethesda_platform.h"

struct TelemetryEvent;
extern "C" unsigned long long BSPlatform_Mods_Telemetry_SendCollectionViewEvent(TelemetryEvent* self, stdfn::Function* onResult);  // 1412ba520

extern "C" unsigned long long sub_141257550(BethesdaPlatform* self, TelemetryEvent* event, stdfn::Function* onResult) {
    unsigned long long operation = kNoOperation;
    if (self->isEnabled) {
        stdfn::Function movedFunction;
        movedFunction.impl = nullptr;
        movedFunction.TakeFrom(onResult);
        operation = BSPlatform_Mods_Telemetry_SendCollectionViewEvent(event, &movedFunction);
    }
    onResult->Destroy();
    return operation;
}
