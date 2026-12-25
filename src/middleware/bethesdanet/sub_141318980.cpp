// name: GetPlatformName  // src: GUESS (confidence: medium) (returns the platform names listed below)
// Returns the name Bethesda's online service uses for a platform. The two consoles have an older, short name as well,
// which a setting of the client selects.
#include <stdlib.h>
struct ClientSettings;
extern "C" ClientSettings* bnet_GetLibrarySettings();  // 1412fc810: the client's settings
extern "C" bool sub_1412fe170(const ClientSettings* settings);  // the flag at +0x1871: short names

extern "C" const char* sub_141318980(int platform) {
    static const char* const kShortNames[] = {"xb1", "ps4"};
    static const char* const kNames[] = {"xboxlive", "playstationnetwork", "steam", "nintendo_switch", "microsoft_store", "epic", "gog"};
    const unsigned int index = platform;
    if (sub_1412fe170(bnet_GetLibrarySettings()) && index < _countof(kShortNames))
        return kShortNames[index];
    return index < _countof(kNames) ? kNames[index] : "(null)";
}
