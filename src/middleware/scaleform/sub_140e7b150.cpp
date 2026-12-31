// name: scePadGetControllerInformation  // src: GUESS (confidence: low) (checks library and handle, looks the controller up and fills an information record; returns an error code)
// Tells about the touch pad, the sticks and the connection of a pad.
#include <string.h>
#include "sce_pad_state.h"
#include "sce_pad_status.h"
#include "global_names.h"  // global names

extern "C" float DAT_141b5bf14;  // 100

extern "C" int sub_140e7b150(int handle, pad::Information* information) {
    if (!g_bScePadInitialized)
        return kScePadNotInitialized;
    if (!information)
        return kScePadInvalidArgument;
    if (libpadGiantLock() != 0)
        return kScePadFatal;
    if (crt_libpadCheckValidHandle(handle) < 0) {
        libpadGiantUnlock();
        return kScePadInvalidHandle;
    }
    pad::Pad* pad;
    int status;
    if (scePad_FindHandle(handle, &pad, false) == 0) {
        memset(information, 0, sizeof(*information));
        if (pad->isUsed && pad->latestSample) {
            information->touchPadDensity = pad->touchPadDensity / kFloat_100;
            information->touchPadResolution.x = pad->touchPadResolution.x;
            information->touchPadResolution.y = pad->touchPadResolution.y;
            information->leftDeadZone = pad->leftDeadZone;
            information->rightDeadZone = pad->rightDeadZone;
            information->connectionType = 0;
            information->connectedCount = pad->connectedCount;
            information->isConnected = true;
            status = 0;
        } else {
            information->isConnected = false;
            information->connectedCount = pad->connectedCount;
            status = 0;
        }
    } else {
        status = kScePadInvalidHandle;
    }
    libpadGiantUnlock();
    return status;
}
