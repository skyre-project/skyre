// name: scePadOpen  // src: GUESS (confidence: medium) (pad library function that takes user, type and index and returns a handle or an error code)
// Opens the gamepad of a user (1 to 4). Returns its handle, or an error code.
#include "sce_pad_status.h"
#include "global_names.h"

extern "C" int crt_libpadCreateHandle(int user, int* handle);  // 140ea41f0

extern "C" int sub_140e7b450(int user, int type, int index, const void* /*parameters*/) {
    const int kInternalAlreadyOpen = (int)0x80010001;
    const int kAlreadyOpened = (int)0x80920004;
    const unsigned int kUserCount = 4;

    if (!g_bScePadInitialized)
        return kScePadNotInitialized;
    if (type != 0 || index != 0 || (unsigned int)(user - 1) >= kUserCount)
        return kScePadInvalidArgument;
    if (libpadGiantLock() != 0)
        return kScePadFatal;

    int handle;
    const int status = crt_libpadCreateHandle(user, &handle);
    libpadGiantUnlock();
    if (status >= 0)
        return handle;
    return status == kInternalAlreadyOpen ? kAlreadyOpened : (int)kScePadFatal;
}
