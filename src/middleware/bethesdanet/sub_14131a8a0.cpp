// name: GogAuthInfo::GogAuthInfo  // src: GUESS (confidence: medium) (the warning says "GOG auth-info")
// Sign-in data of an GOG account; warns when the game does not run on that platform.
#include "bnet_support.h"
#include "global_names.h"

struct AuthInfo {
    const void* vtbl;  // 00
};
struct AccountId;
struct Settings;
extern "C" char DAT_141aea390[];  // vtable
extern "C" int DAT_1420d5044;  // the log channel's number
extern "C" void bnet_Log_BDK_User(int level, const char* text, ...) throw(...);  // 14131a540: log
extern "C" void bnet_ReportLog_bdk_user(int level, const char* text, ...) throw(...);  // 14131a580: report, the same channel
extern "C" void bnet_AuthInfo_ctor_1a170(AuthInfo* self, int kind, AccountId** account) throw(...);  // 14131a170: constructor of the base class
extern "C" Settings* bnet_GetLibrarySettings() throw(...);  // 1412fc810: the library's settings
extern "C" int bnet_LibrarySettings_GetPlatform(Settings* self) throw(...);  // 1412fc9a0: the platform it runs on

constexpr int kAuthKind = 6;
constexpr int kPlatform = 8;

extern "C" AuthInfo* sub_14131a8a0(AuthInfo* self, AccountId* account) noexcept {
    bnet_AuthInfo_ctor_1a170(self, kAuthKind, &account);
    self->vtbl = bnet_GogExternalAuthInfo_vftable;
    if (bnet_LibrarySettings_GetPlatform(bnet_GetLibrarySettings()) != kPlatform)
        bnet::Log(g_bnet_LogCategory_BdkUser, bnet_Log_BDK_User, bnet_ReportLog_bdk_user, 3, "Attempting to use GOG auth-info on non-GOG platform");
    return self;
}
