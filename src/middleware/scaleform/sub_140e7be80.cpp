// name: scePadSetVibration  // src: GUESS (confidence: medium) (the pad library's checks, then two bytes of the parameter go to one internal function; the small motor is the second byte)
// Sets the speed of a controller's two motors.
#include "sce_pad_status.h"
#include "global_names.h"

namespace {
struct VibrationParameter {
    unsigned char largeMotor;           // 00
    unsigned char smallMotor;           // 01
};
}

extern "C" int libScePad_SetVibration(int handle, unsigned char smallMotor, unsigned char largeMotor);  // 140ea3440

extern "C" int sub_140e7be80(int handle, const VibrationParameter* parameter) {
    if (!g_bScePadInitialized)
        return kScePadNotInitialized;
    if (!parameter)
        return kScePadInvalidArgument;
    if (libpadGiantLock())
        return kScePadFatal;
    if (crt_libpadCheckValidHandle(handle) < 0) {
        libpadGiantUnlock();
        return kScePadInvalidHandle;
    }
    return ScePadUnlock(libScePad_SetVibration(handle, parameter->smallMotor, parameter->largeMotor));
}
