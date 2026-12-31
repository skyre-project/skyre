// name: scePadResetOrientation  // src: GUESS (confidence: low) (checks library and handle, looks the controller up and resets a part of it)
// Takes the way a pad is held now as no turn.
#include "sce_pad_state.h"
#include "sce_pad_status.h"
#include "global_names.h"

extern "C" int sub_140e7bb10(int handle) {
    pad::Pad* pad = nullptr;
    if (!g_bScePadInitialized)
        return kScePadNotInitialized;
    if (libpadGiantLock() != 0)
        return kScePadFatal;
    if (crt_libpadCheckValidHandle(handle) < 0) {
        libpadGiantUnlock();
        return kScePadInvalidHandle;
    }
    if (scePad_FindHandle(handle, &pad, true) == 0)
        sub_140ea4bd0(&pad->orientation);
    libpadGiantUnlock();
    return 0;
}
