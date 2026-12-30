// name: GetLocalSystemTime  // src: GUESS (confidence: medium) (converts stored UTC FILETIME at self+0x2f0 to local time, then to SYSTEMTIME)
#include <windows.h>

namespace {
// Struct_1401cb990_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401cb990_self {
    unsigned char _pad_0[0x2F0];
    unsigned char fileTime[0x8];  // 2F0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401cb990_self) == 0x2F8, "Struct_1401cb990_self layout");
}

extern "C" BOOL sub_1401cb990(Struct_1401cb990_self* self, SYSTEMTIME* out) {
    FILETIME local;
    // Stored UTC FILETIME at self+0x2f0, converted to local time before the system-time split.
    FileTimeToLocalFileTime((const FILETIME*)&self->fileTime, &local);
    return FileTimeToSystemTime(&local, out);
}
