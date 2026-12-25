// name: bnet::IsForThisPlatform  // src: GUESS (confidence: medium) (compares the platform flag of each listed platform with that of sub_141290fc0; the numbers 2, 3 and 5 stand for Windows, PS4 and XB1 in sub_141309b80)
// Tells whether a list of release platforms, as a Creation Club entry has one, contains the platform the game runs on.
#include <stddef.h>

namespace {
enum PlatformFlag {
    kOther = 0,
    kPS4 = 1,
    kWindows = 2,
    kXboxOne = 4,
};

struct ReleasePlatforms {
    const size_t* first;
    size_t count;
};
}

extern "C" int bnet_GetConfigNumber_90fc0();  // 141290fc0: number of the platform the game runs on

static __forceinline PlatformFlag FlagOfRelease(size_t releasePlatform) {
    switch (releasePlatform) {
    case 1:
    case 8:
        return kWindows;
    case 3:
    case 4:
        return kPS4;
    case 5:
    case 6:
        return kXboxOne;
    default:
        return kOther;
    }
}

static __forceinline PlatformFlag FlagOfThisPlatform() {
    switch (bnet_GetConfigNumber_90fc0()) {
    case 2:
        return kWindows;
    case 3:
        return kPS4;
    case 5:
        return kXboxOne;
    default:
        return kOther;
    }
}

extern "C" bool sub_1412b4760(const ReleasePlatforms* platforms) {
    const size_t* end = platforms->first + platforms->count;
    for (const size_t* platform = platforms->first; platform != end; ++platform) {
        if (FlagOfRelease(*platform) == FlagOfThisPlatform())
            return true;
    }
    return false;
}
