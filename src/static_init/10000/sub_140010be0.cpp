// name: StaticInit_AtExit_TESFile_BSInputDevice_FreeEntryTable_1420795f8  // src: GUESS (confidence: high) (only registers sub_141742260 for exit, which calls BSInputDevice::FreeEntryTable; the global at 1420795f8; used by TESFile::GetOrLoadStringTable sub_140210ea0)
#include "static_object.h"

extern "C" void sub_141742260();

extern "C" void sub_140010be0() {
    crt_atexit(sub_141742260);
}
