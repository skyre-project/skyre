// name: scePadGetHandle  // src: GUESS (confidence: high) (parameters user, type, index of libScePad, its error codes and lock)
// The handle of an open gamepad. Type and index have to be 0.
#include <stddef.h>
#include "sce_pad_status.h"
#include "global_names.h"

namespace {
struct PadEntry {
    int userId;                         // 00
    int handle;                         // 04
};
constexpr int kMaxUserId = 4;
constexpr int kNoHandle = (int)0x80920008;
}  // namespace

extern "C" PadEntry* fk09_FindEntryByKey(int userId);  // 140ea47f0

extern "C" int sub_140e7b2a0(int userId, int type, int index) {
    if (!g_bScePadInitialized)
        return kScePadNotInitialized;
    if ((unsigned)(userId - 1) >= kMaxUserId || type != 0 || index != 0)
        return kScePadInvalidArgument;
    if (libpadGiantLock() != 0)
        return kScePadFatal;
    const PadEntry* entry = fk09_FindEntryByKey(userId);
    const int handle = entry && entry->handle ? entry->handle : kNoHandle;
    libpadGiantUnlock();
    return handle;
}
