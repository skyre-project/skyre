// name: GetSteamAppsInterface  // src: GUESS (confidence: medium) (gets HSteamUser, calls FindOrCreateUserInterface with the STEAMAPPS version string, caches and retur)
// sub_14159ed40: fetch HSteamUser, find/create STEAMAPPS_INTERFACE_VERSION008 interface, store it through a1 and return it.
#include "global_names.h"  // global names

namespace {
// Struct_14159ed40_outInterface: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14159ed40_outInterface {
    void* steamAppsInterface;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14159ed40_outInterface) == 0x8, "Struct_14159ed40_outInterface layout");
}

// Opaque_14159ed40_steamAppsInterface: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14159ed40_steamAppsInterface;

extern "C" __declspec(dllimport) unsigned int SteamAPI_GetHSteamUser(void);
extern "C" __declspec(dllimport) void* SteamInternal_FindOrCreateUserInterface(unsigned int, const char*);
extern "C" char DAT_141b52500[];

extern "C" void* sub_14159ed40(Struct_14159ed40_outInterface* outInterface /* src: GUESS (medium) */) {
    unsigned int hUser = SteamAPI_GetHSteamUser();  // src: GUESS (high)
    Opaque_14159ed40_steamAppsInterface* steamAppsInterface = (Opaque_14159ed40_steamAppsInterface*)SteamInternal_FindOrCreateUserInterface(hUser, str_STEAMAPPSINTERFACEVERSION008);  // src: GUESS (medium)
    outInterface->steamAppsInterface = steamAppsInterface;  // caches the interface pointer for the caller
    return steamAppsInterface;  // src: GUESS (low)
}
