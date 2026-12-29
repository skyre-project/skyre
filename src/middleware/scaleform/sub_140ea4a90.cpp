// name: libpadTerminateUtility  // src: FO4_PDB (libpadTerminateUtility, obj ?, exact hash of the masked bytes, unique on both sides)
// sub_140ea4a90: clear global init byte and delete two global critical sections (tail-calls the second).
#include <windows.h>
#include "global_names.h"

extern "C" char DAT_14327f7f8;
extern "C" char DAT_14327f800[];
extern "C" char DAT_14327f828[];

extern "C" void sub_140ea4a90() {
    g_bLibpadUtilityInitialized = 0;
    DeleteCriticalSection((LPCRITICAL_SECTION)g_LibpadGiantLock);
    DeleteCriticalSection((LPCRITICAL_SECTION)g_PadDeviceTableLock);
}
