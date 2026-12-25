// name: InitCopyProtection  // src: FO4_PDB (InitCopyProtection, string sim 1.00)
// sub_14065f5e0: scan logical drives for a type-5 drive holding FalloutLauncher.exe; caches its root letter.
#include <stddef.h>
#include <windows.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" __declspec(dllimport) int _access(const char* path, int mode);
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" char DAT_1432303b0;

extern "C" __int64 sub_14065f5e0() {
    unsigned char found = 0;  // src: GUESS (medium) set once a type-5 drive is seen
    ptrdiff_t offset = 0;  // src: GUESS (medium) byte offset into the drive string list
    char driveStrings[272];  // src: GUESS (high) buffer filled by GetLogicalDriveStringsA
    char launcherPath[280];  // src: GUESS (high) buffer for "<root>FalloutLauncher.exe"
    GetLogicalDriveStringsA(0x200u, driveStrings);
    cFalloutCDDrive = 0;
    if (!driveStrings[0])
        return 0;
    // driveStrings is a double-null-terminated list of drive root strings
    do {
        if (cFalloutCDDrive)
            break;
        char* drive = &driveStrings[offset];  // src: GUESS (high) current drive root string
        if (GetDriveTypeA(drive) == 5) {
            crt_sprintf_s_18990(launcherPath, 0x104u, "%sFalloutLauncher.exe", drive);
            if (!_access(launcherPath, 0))
                cFalloutCDDrive = *drive;
            found = 1;
        }
        u64 len = 0xFFFFFFFFFFFFFFFFull;  // src: GUESS (medium) strlen of drive
        do
            ++len;
        while (drive[len]);
        offset += len + 1;
    } while (driveStrings[offset]);
    return found;  // src: GUESS (low)
}
