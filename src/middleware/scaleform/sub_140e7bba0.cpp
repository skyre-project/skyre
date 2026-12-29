// name: scePadSetAngularVelocityDeadbandState  // src: FO4_PDB (scePadSetAngularVelocityDeadbandState, obj ?, exact hash of the masked bytes, unique on both sides)
// Turns the dead band of the controller's gyroscope on or off: whether very small movements count as none.
#include "sce_pad_status.h"
#include "global_names.h"

extern "C" int crt_libpadGetMotionFilter(int handle, int* filter);  // 140ea4b80: _libpadGetMotionFilter
extern "C" int crt_libpadSetMotionFilter(int handle, int filter);  // 140ea4be0: _libpadSetMotionFilter

namespace {
const int kAngularVelocityDeadband = 2;  // a bit of the motion filter

__forceinline int ChangeFilter(int handle, bool enable) {
    int filter;
    if (crt_libpadGetMotionFilter(handle, &filter) < 0)
        return kScePadFatal;
    filter = enable ? filter | kAngularVelocityDeadband : filter & ~kAngularVelocityDeadband;
    if (crt_libpadSetMotionFilter(handle, filter) < 0)
        return kScePadFatal;
    return 0;
}
}

extern "C" int sub_140e7bba0(int handle, bool enable) {
    if (!g_bScePadInitialized)
        return kScePadNotInitialized;
    if (libpadGiantLock())
        return kScePadFatal;
    const int status = crt_libpadCheckValidHandle(handle) < 0 ? (int)kScePadInvalidHandle : ChangeFilter(handle, enable);
    libpadGiantUnlock();
    return status;
}
