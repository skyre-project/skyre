// name: scePadGetHandle  // src: GUESS (confidence: high) (parameters user, type, index of libScePad, its error codes and lock)
// The handle of an open gamepad. Type and index have to be 0.
#include "sce_pad_state.h"
#include "sce_pad_status.h"
#include "global_names.h"

extern "C" int sub_140e7b2a0(int user, int type, int index) {
    constexpr int kMaxUser = 4;
    if (!g_bScePadInitialized)
        return kScePadNotInitialized;
    if (user < 1 || user > kMaxUser || type != 0 || index != 0)
        return kScePadInvalidArgument;
    if (libpadGiantLock() != 0)
        return kScePadFatal;
    const pad::Pad* pad = fk09_FindEntryByKey(user);
    int handle = kScePadNoHandle;
    if (pad && pad->handle)
        handle = pad->handle;
    libpadGiantUnlock();
    return handle;
}
