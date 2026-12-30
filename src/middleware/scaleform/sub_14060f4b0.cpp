// name: BNetLogin_Shutdown  // src: GUESS (confidence: medium) (cancels the open platform request and clears the waiting callbacks; Main::Shutdown calls it)
#include "skd_ints.h"
#include "global_names.h"  // global names
// Opaque_14060f4b0_h: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14060f4b0_h;
extern "C" long long DAT_1420b5240;
extern "C" void* DAT_1431e0138;
extern "C" void BSPlatform_BSBethesdaPlatform_CancelRequest_Thunk(void* a, long long b);  // 141257f70
extern "C" void BNetLogin_ResetWaiters();  // 14060f410

// if the saved handle is not -1, release it through DAT_1431e0138 and reset it; then tail-call sub_14060f410
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14060f4b0() {
    s64 pendingHandle = g_BNetLogin_PendingRequestId;
    if (pendingHandle != -1) {
        Opaque_14060f4b0_h* h = (Opaque_14060f4b0_h*)(g_pBSPlatform_BSBethesdaPlatform);
        if (h) BSPlatform_BSBethesdaPlatform_CancelRequest_Thunk(h, pendingHandle);
        g_BNetLogin_PendingRequestId = -1;
    }
    BNetLogin_ResetWaiters();
}
