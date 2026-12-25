// name: SteamInput_GetInterface  // src: GUESS (confidence: medium) (gets HSteamUser, calls FindOrCreateUserInterface with "SteamInput006", stores and returns the result)
#include "skd_ints.h"
#include "global_names.h"  // global names
// sub_14159ed90: get HSteamUser, FindOrCreate "SteamInput006" user interface, store result to *a1.

extern "C" __declspec(dllimport) unsigned int SteamAPI_GetHSteamUser(void);
extern "C" __declspec(dllimport) void* SteamInternal_FindOrCreateUserInterface(int, const char*);
extern "C" char str_141b52520[];

extern "C" long long sub_14159ed90(s64* outInterface /* src: GUESS (high) */) {
    unsigned int hSteamUser = SteamAPI_GetHSteamUser();  // src: GUESS (high)
    s64 iface = (long long)SteamInternal_FindOrCreateUserInterface(hSteamUser, str_SteamInput006);  // src: GUESS (medium)
    *outInterface = iface;
    return iface;  // src: GUESS (low)
}
