// name: scePadSetTiltCorrectionState  // src: FO4_PDB (scePadSetTiltCorrectionState, obj ?, exact hash of the masked bytes, unique on both sides)
// Switches the tilt correction of a DualShock 4 controller's orientation on or off.
#include "sce_pad_status.h"
#include "global_names.h"

extern "C" int crt_libpadGetMotionFilter(int handle, unsigned* flags);  // 140ea4b80: reads the controller's settings
extern "C" int crt_libpadSetMotionFilter(int handle, unsigned flags);  // 140ea4be0: writes them

static __forceinline int SetTiltCorrectionFlag(int handle, bool isOn) {
    const unsigned kTiltCorrection = 4;
    unsigned flags;
    int status = crt_libpadGetMotionFilter(handle, &flags);
    if (status < 0)
        return status;
    flags = isOn ? flags | kTiltCorrection : flags & ~kTiltCorrection;
    status = crt_libpadSetMotionFilter(handle, flags);
    return status < 0 ? status : 0;
}

extern "C" int sub_140e7bdd0(int handle, bool isOn) {
    if (!g_bScePadInitialized)
        return kScePadNotInitialized;
    if (libpadGiantLock() != 0)
        return kScePadFatal;
    if (crt_libpadCheckValidHandle(handle) < 0) {
        libpadGiantUnlock();
        return kScePadInvalidHandle;
    }
    return ScePadUnlock(SetTiltCorrectionFlag(handle, isOn));
}
