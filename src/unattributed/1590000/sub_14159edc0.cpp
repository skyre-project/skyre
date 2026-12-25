// name: InitSteamUserInterface  // src: GUESS (confidence: medium) (calls GetHSteamUser and FindOrCreateUserInterface with the SteamUser021 string, stores result to *ou)
// Fetches SteamUser021 interface via IAT (GetHSteamUser + FindOrCreateUserInterface) and stores it to *a1.
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" __declspec(dllimport) unsigned int SteamAPI_GetHSteamUser(void);
extern "C" __declspec(dllimport) long long SteamInternal_FindOrCreateUserInterface(unsigned int, const char*);
extern "C" char DAT_141b524f0[];

extern "C" long long sub_14159edc0(s64* out /* src: GUESS (medium) */) {
    unsigned int hSteamUser = SteamAPI_GetHSteamUser();  // src: GUESS (high)
    s64 userInterface = SteamInternal_FindOrCreateUserInterface(hSteamUser, str_SteamUser021);  // src: GUESS (medium)
    *out = userInterface;
    return userInterface;  // src: GUESS (low)
}
