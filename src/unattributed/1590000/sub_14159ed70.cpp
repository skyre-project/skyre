// name: CreateSteamClientInterface  // src: GUESS (confidence: medium) (calls SteamInternal_CreateInterface with "SteamClient020", stores result through outPtr and returns )
// sub_14159ed70: creates the "SteamClient020" interface, stores it at *p, returns it.
#include "global_names.h"  // global names

namespace {
// Struct_14159ed70_outPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14159ed70_outPtr {
    void* steamClient;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14159ed70_outPtr) == 0x8, "Struct_14159ed70_outPtr layout");
}

// Opaque_14159ed70_steamClient: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14159ed70_steamClient;

extern "C" char DAT_141b524e0[];
extern "C" __declspec(dllimport) void* SteamInternal_CreateInterface(const char*);

extern "C" void* sub_14159ed70(Struct_14159ed70_outPtr* outPtr /* src: GUESS (medium) */) {
    Opaque_14159ed70_steamClient* steamClient = (Opaque_14159ed70_steamClient*)SteamInternal_CreateInterface(str_SteamClient020);  // src: GUESS (high) (interface name in DAT string)
    outPtr->steamClient = steamClient;
    return steamClient;  // src: GUESS (low)
}
