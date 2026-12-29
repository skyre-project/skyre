#include "global_names.h"
// name: scePad_LockDeviceTable  // src: GUESS (confidence: medium) (enters the critical section, or returns error 0x80010002 when the library is not started)
// sub_140ea49b0: if the global flag is set, enter the critical section and return 0; otherwise return E_FAIL-style 0x80010002.
extern "C" __declspec(dllimport) void EnterCriticalSection(void* cs);
extern "C" char DAT_14327f7f8;
extern "C" char DAT_14327f828[];

extern "C" long long sub_140ea49b0(void) {
    if (!g_bLibpadUtilityInitialized)
        return 0x80010002LL;
    EnterCriticalSection(g_PadDeviceTableLock);
    return 0;
}
