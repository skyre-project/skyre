// name: Steam_GetSteamFriendsInterface  // src: GUESS (confidence: medium) (calls GetHSteamUser then FindOrCreateUserInterface"SteamFriends017", stores and returns the result)
// sub_140586290: GetHSteamUser, then FindOrCreateUserInterface("SteamFriends017"), store result to *a1 and return it.
#include <windows.h>

namespace {
// Struct_140586290_outInterface: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140586290_outInterface {
    void* steamFriends;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140586290_outInterface) == 0x8, "Struct_140586290_outInterface layout");
}

// Opaque_140586290_steamFriends: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140586290_steamFriends;

extern "C" __declspec(dllimport) unsigned int SteamAPI_GetHSteamUser(void);
extern "C" __declspec(dllimport) void* SteamInternal_FindOrCreateUserInterface(unsigned int, const char*);

extern "C" void* sub_140586290(Struct_140586290_outInterface* outInterface /* src: GUESS (medium) */) {
    unsigned int hSteamUser = SteamAPI_GetHSteamUser();  // src: GUESS (high)
    Opaque_140586290_steamFriends* steamFriends = (Opaque_140586290_steamFriends*)SteamInternal_FindOrCreateUserInterface(hSteamUser, "SteamFriends017");  // src: GUESS (high)
    outInterface->steamFriends = steamFriends;
    return steamFriends;  // src: GUESS (low)
}
