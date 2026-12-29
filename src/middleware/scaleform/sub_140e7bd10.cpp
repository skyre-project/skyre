// name: scePadSetMotionSensorState  // src: FO4_PDB (scePadSetMotionSensorState, obj ?, exact hash of the masked bytes, unique on both sides)
// Switches the motion sensors of a DualShock 4 controller on or off. Off also resets the state they led to.
#include "sce_pad_status.h"
#include "global_names.h"

extern "C" int crt_libpadGetMotionFilter(int handle, unsigned* flags);  // 140ea4b80: reads the controller's settings
extern "C" int crt_libpadSetMotionFilter(int handle, unsigned flags);  // 140ea4be0: writes them
extern "C" void crt_libpadSetUpdateCounter(int handle, unsigned what);  // 140ea4c10

static __forceinline int SetMotionSensorFlag(int handle, bool isOn) {
    const unsigned kMotionSensor = 8;
    const unsigned kMotionState = 9;
    unsigned flags;
    int status = crt_libpadGetMotionFilter(handle, &flags);
    if (status < 0)
        return status;
    if (isOn) {
        flags |= kMotionSensor;
    } else {
        flags &= ~kMotionSensor;
        crt_libpadSetUpdateCounter(handle, kMotionState);
    }
    status = crt_libpadSetMotionFilter(handle, flags);
    return status < 0 ? status : 0;
}

extern "C" int sub_140e7bd10(int handle, bool isOn) {
    if (!g_bScePadInitialized)
        return kScePadNotInitialized;
    if (libpadGiantLock() != 0)
        return kScePadFatal;
    if (crt_libpadCheckValidHandle(handle) < 0) {
        libpadGiantUnlock();
        return kScePadInvalidHandle;
    }
    return ScePadUnlock(SetMotionSensorFlag(handle, isOn));
}
