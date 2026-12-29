// name: StartRequestWithState  // src: GUESS (confidence: low) (keeps the state in DAT_143220b18, logs in if needed and starts an operation whose number is in DAT_1420b5240)
// Notes the state, then asks the client library for something; sub_14060f8d0 reports the result, also when nothing could be started.
#include "bethesda_requests.h"
#include "global_names.h"  // global names

namespace {
constexpr int kRequestDone = 0;
constexpr int kRequestFailed = 0x1E;
}  // namespace

extern "C" unsigned DAT_143220b18;
extern "C" long long DAT_1420b5240;  // the operation that is under way
extern "C" char DAT_1418efac8[];  // vtable of the callback
extern "C" void MessageOfTheDay_Register(int);  // 140600210
extern "C" void MessageOfTheDay_Request();  // 140600300
extern "C" bool ReturnFalse_74e20();  // 141274e20
extern "C" void BNetLogin_NotifyWaiters(int result);  // 14060f8d0
extern "C" void BNetLogin_OnResult_Thunk(int result);  // 14060f9f0
extern "C" long long sub_141253100(BethesdaPlatform* platform, bethesda::Callback* callback);

extern "C" void sub_14060fa80(unsigned state) {
    DAT_143220b18 = state;
    if (!bethesda::IsLoggedIn())
        return;
    const bool isAvailable = ((char*)g_pBSPlatform_BSBethesdaPlatform)[0x0A] != 0;
    if (isAvailable)
        MessageOfTheDay_Request();
    else
        MessageOfTheDay_Register(0);

    g_BNetLogin_PendingRequestId = bethesda::kNoOperation;
    if (ReturnFalse_74e20()) {
        BNetLogin_NotifyWaiters(kRequestDone);
        return;
    }
    bethesda::Callback callback(std_Func_impl_no_alloc_void_cdecl_BSPlatform_BNetResult_unsigned_int64_void_BSPlatform_BNetResult_unsigned_int, BNetLogin_OnResult_Thunk);
    g_BNetLogin_PendingRequestId = sub_141253100(g_pBSPlatform_BSBethesdaPlatform, &callback);
    if (g_BNetLogin_PendingRequestId == bethesda::kNoOperation)
        BNetLogin_NotifyWaiters(kRequestFailed);
}
