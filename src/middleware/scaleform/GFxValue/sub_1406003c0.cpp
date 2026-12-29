// name: GetBethesdaPlatformState  // src: GUESS (confidence: medium) (maps the platform's status and two versions to nothing, wait, error, other version for the main menu)
// What the menu shows about the Bethesda.net services: 0 nothing, 1 not available or busy, 2 error, 3 another version is there.
#include "global_names.h"  // global names
namespace {
struct BethesdaPlatform {
    char unk00[0xA];                    // 00
    bool isAvailable;                   // 0A
};
enum PlatformStatus { kStatusReady = 0,
                      kStatusBusy = 1,
                      kStatusError = 2 };
enum MenuState { kMenuNothing = 0,
                 kMenuWait = 1,
                 kMenuError = 2,
                 kMenuOtherVersion = 3 };
constexpr int kUnknownVersion = -1;
}  // namespace

extern "C" BethesdaPlatform* DAT_1431e0138;
extern "C" int DAT_1420b4c48;
extern "C" int DAT_1420b4c58;
extern "C" int BSPlatform_BSBethesdaPlatform_GetStatus(BethesdaPlatform* platform);  // 141253640: GetStatus

extern "C" int sub_1406003c0() {
    BethesdaPlatform* platform = g_pBSPlatform_BSBethesdaPlatform;
    if (!platform->isAvailable)
        return kMenuWait;
    switch (BSPlatform_BSBethesdaPlatform_GetStatus(platform)) {
    case kStatusReady:
        return g_uiMarketplaceCurrentHash == kUnknownVersion || g_uiMarketplaceCurrentHash == uiMarketplaceUpdatedHash_General ? kMenuNothing : kMenuOtherVersion;
    case kStatusBusy:
        return kMenuWait;
    case kStatusError:
        return kMenuError;
    default:
        return kMenuNothing;
    }
}
