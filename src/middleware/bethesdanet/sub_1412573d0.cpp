// name: BSPlatform::BSBethesdaPlatform::SendMenuEvent  // src: GUESS (confidence: medium) (passes a name and its function on to the telemetry event for menus)
// Reports which menu the player uses and returns the number of the operation. The function is passed by value: it moves on to the operation.
#include "bs_bethesda_platform.h"

extern "C" unsigned long long BSPlatform_Mods_Telemetry_SendMenuNavEvent(const char* const* menu, stdfn::Function* onResult);  // 1412ba6e0

extern "C" unsigned long long sub_1412573d0(const BethesdaPlatform* self, const char* menu, stdfn::Function* onResult) {
    unsigned long long operation = kNoOperation;
    if (self->isEnabled && menu) {
        stdfn::Function moved;
        moved.impl = nullptr;
        moved.TakeFrom(onResult);
        operation = BSPlatform_Mods_Telemetry_SendMenuNavEvent(&menu, &moved);
    }
    onResult->Destroy();
    return operation;
}
