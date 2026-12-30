// name: Steam_CacheSteamUtils  // src: GUESS (confidence: medium) (calls FindOrCreateUserInterface with "SteamUtils010", stores the result into the cache pointer, retu)
// sub_140612090: caches SteamInternal_FindOrCreateUserInterface(0, "SteamUtils010") into *a1 and returns it.
#include "global_names.h"  // global names

namespace {
// Struct_140612090_cache: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140612090_cache {
    void* steamUtils;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140612090_cache) == 0x8, "Struct_140612090_cache layout");
}

// Opaque_140612090_steamUtils: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140612090_steamUtils;

extern "C" __declspec(dllimport) void* SteamInternal_FindOrCreateUserInterface(int, const char*);
extern "C" char DAT_141906c40[];

extern "C" void* sub_140612090(Struct_140612090_cache* cache /* src: GUESS (medium) */) {
    Opaque_140612090_steamUtils* steamUtils = (Opaque_140612090_steamUtils*)SteamInternal_FindOrCreateUserInterface(0, str_SteamUtils010);  // src: GUESS (medium)
    cache->steamUtils = steamUtils;
    return steamUtils;  // src: GUESS (low)
}
