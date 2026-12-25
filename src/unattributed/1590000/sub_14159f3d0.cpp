// name: InitSteamUserStatsInterface  // src: GUESS (confidence: medium) (calls SteamAPI_GetHSteamUser then FindOrCreateUserInterface with the user-stats version string, stor)
// Fetches HSteamUser and stores the STEAMUSERSTATS_INTERFACE_VERSION012 interface pointer into *a1.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14159f3d0_statsOut: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14159f3d0_statsOut {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_14159f3d0_statsOut) == 0x8, "Struct_14159f3d0_statsOut layout");
}

// Opaque_14159f3d0_userStats: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14159f3d0_userStats;

extern "C" unsigned int SteamAPI_GetHSteamUser(void);
extern "C" void* SteamInternal_FindOrCreateUserInterface(unsigned int hSteamUser, const char* pszVersion);
extern "C" char DAT_141b52f08[];

extern "C" void* sub_14159f3d0(Struct_14159f3d0_statsOut* statsOut /* src: GUESS (medium) */) {
    unsigned int hSteamUser = SteamAPI_GetHSteamUser();  // src: GUESS (high)
    Opaque_14159f3d0_userStats* userStats = (Opaque_14159f3d0_userStats*)SteamInternal_FindOrCreateUserInterface(hSteamUser, str_STEAMUSERSTATSINTERFACEVERSION012);  // src: GUESS (medium)
    statsOut->unk00 = userStats;
    return userStats;  // src: GUESS (low)
}
