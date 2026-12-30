// name: BNetLogin_BeginRequest  // src: GUESS (confidence: medium) (answers at once when a session is there, else starts the platform's login with a callback and reports error 0x1E when that fails)
// sub_14060fa00: init DAT_1420b5240 to -1; if sub_141274e20() call sub_14060f8d0(0), else register a no-alloc func via sub_141253100 and report failure (0x1e) on -1.
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" long long DAT_1420b5240;
extern "C" void* DAT_1431e0138;
extern "C" char DAT_1418efac8[];
extern "C" void BNetLogin_OnResult_Thunk();  // 14060f9f0
extern "C" bool ReturnFalse_74e20();  // 141274e20
extern "C" long long sub_141253100(void*, void*);
extern "C" void BNetLogin_NotifyWaiters(int);  // 14060f8d0

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_14060fa00() {
    g_BNetLogin_PendingRequestId = -1;
    if (ReturnFalse_74e20()) {
        BNetLogin_NotifyWaiters(0);
        return;
    }
    s64 requestSlots[9];
    requestSlots[0] = (unsigned long long)std_Func_impl_no_alloc_void_cdecl_BSPlatform_BNetResult_unsigned_int64_void_BSPlatform_BNetResult_unsigned_int;
    requestSlots[1] = (unsigned long long)BNetLogin_OnResult_Thunk;
    requestSlots[7] = (unsigned long long)requestSlots;
    s64 r = sub_141253100(g_pBSPlatform_BSBethesdaPlatform, requestSlots);
    g_BNetLogin_PendingRequestId = r;
    if (r == -1)
        BNetLogin_NotifyWaiters(0x1e);
}
