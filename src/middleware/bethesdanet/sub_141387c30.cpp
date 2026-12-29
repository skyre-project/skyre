// name: bnet_std::Functional::Callable::Call  // src: EXE (its messages: "User - SessionRefresh: Session refreshed")
// The library calls this with a new session, or an error. The user gets the session; an error only counts while the user is signed in.
#include <intrin.h>
#include "bnet_callback.h"
#include "global_names.h"

using Params = bnet::CallbackParams<bnet::OwnedPointer>;
struct User;
struct Callable {
    const void* vtbl;                   // 00
    volatile char* isRunning;           // 08
    User* user;                         // 10
};
constexpr long long kCancelled = 0x200000000000b;
constexpr int kRefreshFailed = 4;
extern "C" int DAT_1420d5044;  // the log channel's number, "BDK User"
extern "C" void bnet_Log_BDK_User(int level, const char* text, ...);  // 14131a540: log
extern "C" void bnet_ReportLog_bdk_user(int level, const char* text, ...);  // 14131a580: report, the same channel
extern "C" const char* BNetErrorCodeToString(long long error);  // 141326980: the error's name
extern "C" bnet::InlineString<250>* FixedString_ctor_03900(bnet::InlineString<250>* self, const char* format, ...);  // 141303900
extern "C" void bnet_Library_AddEvent(int event, long long error, const char* message);  // 1412fd760: tells the service
extern "C" bool bnet_Session_IsLoggedIn_Locked(User* self);  // 141308e90: the user has a session
extern "C" void bnet_Session_SetAuthInfo_Locked(User* self, bnet::OwnedPointer* session);  // 1413090b0: takes over a new session

extern "C" void sub_141387c30(const Callable* self, Params* params) {
    long long error = params->error;
    bool hasSession = bnet_Session_IsLoggedIn_Locked(self->user);
    if (params->error == 0) {
        bnet::Log(g_bnet_LogCategory_BdkUser, bnet_Log_BDK_User, bnet_ReportLog_bdk_user, 0, "User - SessionRefresh: Session refreshed");
        bnet_Session_SetAuthInfo_Locked(self->user, &params->answer);
    } else if (error != kCancelled && hasSession) {
        bnet::InlineString<250> text;
        const char* report = FixedString_ctor_03900(&text, "SessionRefresh: Session refresh error %s: %s", BNetErrorCodeToString(params->error), params->response.serverMessage.text)
                                 ->text;
        bnet_Library_AddEvent(kRefreshFailed, params->error, report);
    }
    _InterlockedExchange8(self->isRunning, 0);
}
