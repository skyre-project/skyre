// name: Main_LoadIniFile  // src: LE_MAP (?Main_LoadIniFile@@YAXPAD@Z, matched by unique string "?My Games?")
// sub_14065db50: resolve per-class config dirs (create if missing) and copy the default file into place.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
// Opaque_140662780_hToken: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140662780_hToken;
// Opaque_140662780_hwnd: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140662780_hwnd;

extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" int CreateDirectorySafe(const char* path, void* sa);  // 140662760
extern "C" void sub_140fdf300(char* a);
extern "C" void sub_140fdf320(char* a);
extern "C" int sub_140662780(Opaque_140662780_hwnd* a, unsigned b, Opaque_140662780_hToken* c, void* d, char* e);
extern "C" __declspec(dllimport) int strcat_s(char* dst, size_t cap, const char* src);
extern "C" __declspec(dllimport) int strcpy_s(char* dst, size_t cap, const char* src);
extern "C" __declspec(dllimport) int _access(const char* path, int mode);
extern "C" const char* DAT_1420b5798;
extern "C" const char* DAT_1420b57a8;
extern "C" const char* DAT_1420b57c0;
extern "C" char DAT_14332e070[];
extern "C" char DAT_141914500[];
extern "C" char DAT_14191450c[];
extern "C" char DAT_1419144f8[];
extern "C" char DAT_14190f8a8[];
extern "C" char DAT_14332e070_unused[];

extern "C" int sub_14065db50(char* lpNewFileName) {
    char* userPath = lpNewFileName;  // src: GUESS (medium) alias of the output buffer
    char engineOk = 0;  // src: GUESS (medium) set when the first dir is usable
    char gameOk = 0;  // src: GUESS (medium) set when the second dir is usable
    char Destination[0x110];
    char Source[0x110];
    *lpNewFileName = 0;
    if (!sub_140662780(0, 0x1C, 0, 0, Destination)) {
        crt_sprintf_s_18990(Source, 0x104, str_S_copy2, g_pszSkyrimSpecialEdition);
        strcat_s(Destination, 0x104, Source);
        int dirResult = CreateDirectorySafe(Destination, 0);  // src: GUESS (medium) directory probe result
        DWORD lastErr = GetLastError();  // src: GUESS (medium) error code from the probe
        if (dirResult == 1 || lastErr == 0xB7) {
            try {
                sub_140fdf300(Destination);
                engineOk = 1;
            } catch (...) {
                engineOk = 0;
            }
        }
    }
    if (!engineOk)
        sub_140fdf300(str_Char2E_2);
    if (!sub_140662780(0, 5, 0, 0, Destination)) {
        strcat_s(Destination, 0x104, str_MyGames);
        int probeResult = CreateDirectorySafe(Destination, 0);  // src: GUESS (medium) directory probe result
        DWORD probeErr = GetLastError();  // src: GUESS (medium) error code from the probe
        if (probeResult == 1 || probeErr == 0xB7) {
            crt_sprintf_s_18990(Source, 0x104, str_S_copy3, g_pszSkyrimSpecialEdition);
            strcat_s(Destination, 0x104, Source);
            int subResult = CreateDirectorySafe(Destination, 0);  // src: GUESS (medium) directory probe result
            DWORD subErr = GetLastError();  // src: GUESS (medium) error code from the probe
            if (subResult == 1 || subErr == 0xB7) {
                try {
                    sub_140fdf320(Destination);
                    gameOk = 1;
                } catch (...) {
                    gameOk = 0;
                }
            }
        }
    }
    if (!gameOk)
        sub_140fdf320(str_Char2E_2);
    strcpy_s(userPath, 0x104, BSUtilities_pPersonalPath);
    strcat_s(userPath, 0x104, pAppININame);
    int accessResult = _access(userPath, 0);  // src: GUESS (medium) -1 means the file is missing
    if (accessResult == -1)
        return CopyFileA(g_pszSkyrimDefaultIni, userPath, 1);
    return accessResult;  // src: GUESS (low)
}
