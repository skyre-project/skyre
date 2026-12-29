// name: bnet::UserData::ReportError  // src: GUESS (confidence: medium) (tells the game and logs "JSON response error in UserData: %s")
// Tells the game about an error. An answer without the expected member is logged too.
#include "bnet_request.h"
#include "global_names.h"  // global names

struct Notifier;
constexpr unsigned short kNoMessageId = 0xFFFF;
extern "C" const char* DAT_141b134a0;  // "Internal"
extern "C" void bnet_NotificationUser_NotifyError(Notifier* self, const char* system, unsigned short messageId, long long error, const char* message);  // 1413972d0: NotifyError

extern "C" void sub_141397680(Notifier* self, long long error, const char* message) {
    bnet_NotificationUser_NotifyError(self, kInternalNotificationSystem, kNoMessageId, error, message);
    if (error == bnet::kMemberNotFound)
        bnet::Log(g_bnet_LogCategory_BdkInternal, bnet_Log_BDK_Internal, bnet_ReportLog_bdk_internal, 1, "JSON response error in UserData: %s", message);
}
