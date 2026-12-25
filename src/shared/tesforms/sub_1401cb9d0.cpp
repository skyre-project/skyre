// name: TESFile::GetLocalModifiedTime  // src: GUESS (confidence: low) (converts FILETIME at self+0x300 to local time, then to SYSTEMTIME)
// Converts the FILETIME at self+0x300 to local time, then to SYSTEMTIME.
#include <windows.h>

namespace {
// Struct_1401cb9d0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401cb9d0_self {
    unsigned char _pad_0[0x300];
    unsigned char unk300[0x8];  // 300  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1401cb9d0_self) == 0x308, "Struct_1401cb9d0_self layout");
}

extern "C" BOOL sub_1401cb9d0(Struct_1401cb9d0_self* self, SYSTEMTIME* st /* src: GUESS (high) */) {
    FILETIME local;  // src: GUESS (high)
    FileTimeToLocalFileTime((const FILETIME*)&self->unk300, &local);
    return FileTimeToSystemTime(&local, st);
}
