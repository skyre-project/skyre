// name: scePadResetLightBar  // src: FO4_PDB (scePadResetLightBar, obj ?, exact hash of the masked bytes, unique on both sides)
// Gives the light bar of a controller its default colour again.
#include "sce_pad_status.h"
#include "global_names.h"

extern "C" int libpadResetLightBar(int handle);  // 140ea32d0

extern "C" int sub_140e7baa0(int handle) {
    if (!g_bScePadInitialized)
        return kScePadNotInitialized;
    if (libpadGiantLock())
        return kScePadFatal;
    if (crt_libpadCheckValidHandle(handle) < 0) {
        libpadGiantUnlock();
        return kScePadInvalidHandle;
    }
    return ScePadUnlock(libpadResetLightBar(handle));
}
