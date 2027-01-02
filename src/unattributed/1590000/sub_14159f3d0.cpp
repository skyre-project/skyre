// name: InitSteamUserStatsInterface  // src: GUESS (confidence: medium) (calls SteamAPI_GetHSteamUser then FindOrCreateUserInterface with the user-stats version string, stor)
// Fetches HSteamUser and stores the STEAMUSERSTATS_INTERFACE_VERSION012 interface pointer into *a1.
#include "global_names.h"  // global names
#include <windows.h>

namespace {
// Struct_14159f3d0_outInterface: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14159f3d0_outInterface {
    void* steamAppsInterface;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14159f3d0_outInterface) == 0x8, "Struct_14159f3d0_outInterface layout");
}

// Opaque_14159f3d0_steamAppsInterface: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14159f3d0_steamAppsInterface;

extern "C" __declspec(dllimport) unsigned int SteamAPI_GetHSteamUser(void);
extern "C" __declspec(dllimport) void* SteamInternal_FindOrCreateUserInterface(unsigned int, const char*);
extern "C" char DAT_141b52f08[];

extern "C" void* sub_14159f3d0(Struct_14159f3d0_outInterface* outInterface /* src: GUESS (medium) */) {
    unsigned int hUser = SteamAPI_GetHSteamUser();  // src: GUESS (high)
    Opaque_14159f3d0_steamAppsInterface* steamAppsInterface = (Opaque_14159f3d0_steamAppsInterface*)SteamInternal_FindOrCreateUserInterface(hUser, str_STEAMUSERSTATSINTERFACEVERSION012);  // src: GUESS (medium)
    outInterface->steamAppsInterface = steamAppsInterface;  // caches the interface pointer for the caller
    return steamAppsInterface;  // src: GUESS (low)
}
