// name: bnet_std::Functional::Callable::Call  // src: EXE (its messages: "User - NotificationHeartbeat: Heartbeat sent")
// The library calls this when a heartbeat was sent, or failed. Writes that to the log and lets the next heartbeat start.
#include <intrin.h>
#include "bnet_callback.h"
#include "global_names.h"

struct Params {
    unsigned long long operationId;     // 00
    void* unk08;                        // 08
    long long error;                    // 10
    bnet::FixedString<64> message;      // 18  its real room is not known
};
static_assert(offsetof(Params, message) == 0x18, "Params layout");
struct Callable {
    const void* vtbl;                   // 00
    volatile char* isRunning;           // 08
};
constexpr int kHeartbeatFailed = 5;
extern "C" int DAT_1420d5044;  // the log channel's number, "BDK User"
extern "C" void bnet_Log_BDK_User(int level, const char* text, ...);  // 14131a540: log
extern "C" void bnet_ReportLog_bdk_user(int level, const char* text, ...);  // 14131a580: report, the same channel
extern "C" const char* BNetErrorCodeToString(long long error);  // 141326980: the error's name
extern "C" bnet::InlineString<250>* FixedString_ctor_03900(bnet::InlineString<250>* self, const char* format, ...);  // 141303900
extern "C" void bnet_Library_AddEvent(int event, long long error, const char* message);  // 1412fd760: tells the service

extern "C" void sub_141387b30(const Callable* self, const Params* params) {
    if (params->error == 0) {
        bnet::Log(g_bnet_LogCategory_BdkUser, bnet_Log_BDK_User, bnet_ReportLog_bdk_user, 0, "User - NotificationHeartbeat: Heartbeat sent");
    } else {
        const char* message = params->message.Get();
        bnet::InlineString<250> text;
        const char* report = FixedString_ctor_03900(&text, "NotificationHeartbeat: Heartbeat send error %s: %s", BNetErrorCodeToString(params->error), message)->text;
        bnet_Library_AddEvent(kHeartbeatFailed, params->error, report);
    }
    _InterlockedExchange8(self->isRunning, 0);
}
