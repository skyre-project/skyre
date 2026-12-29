// name: scePadClose  // src: FO4_PDB (scePadClose, obj ?, exact hash of the masked bytes, unique on both sides)
// Closes a DualShock 4 pad.
#include "sce_pad_status.h"
#include "global_names.h"

extern "C" int crt_libpadFreeHandle(int handle);  // 140ea4060: closes the device

extern "C" int sub_140e7b0e0(int handle) {
    if (!g_bScePadInitialized)
        return kScePadNotInitialized;
    if (libpadGiantLock() != 0)
        return kScePadFatal;
    if (crt_libpadCheckValidHandle(handle) < 0) {
        libpadGiantUnlock();
        return kScePadInvalidHandle;
    }
    return ScePadUnlock(crt_libpadFreeHandle(handle));
}
