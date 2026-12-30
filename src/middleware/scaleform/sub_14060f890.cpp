// name: BNetLogin_LogOutIfLoggedIn  // src: GUESS (confidence: medium) (when the platform says it is logged in, logs out, clears the waiting callbacks and disconnects)
// sub_14060f890: if global ptr's byte at +0xA is set, call sub_141252b80, sub_14060f410, then tail-call sub_141252210(global, 0).
#include "global_names.h"  // global names
extern "C" void BSPlatform_BSBethesdaPlatform_Shutdown(void*, void*, void*, void*);  // 141252b80
extern "C" void BNetLogin_ResetWaiters(void);  // 14060f410
extern "C" void BSPlatform_BSBethesdaPlatform_Initialize(void*, int);  // 141252210
extern "C" char* DAT_1431e0138;

extern "C" void sub_14060f890(void* unusedArg /* src: GUESS (low) */, void* shutdownFlags /* src: GUESS (medium) */, void* shutdownMode /* src: GUESS (medium) */, void* shutdownContext /* src: GUESS (medium) */) {
    char* p = g_pBSPlatform_BSBethesdaPlatform;
    if (p[0xa]) {
        BSPlatform_BSBethesdaPlatform_Shutdown(p, shutdownFlags, shutdownMode, shutdownContext);  // retail 0x14060f894: rcx = global; rdx/r8/r9 = this function's args, untouched
        BNetLogin_ResetWaiters();
        BSPlatform_BSBethesdaPlatform_Initialize(g_pBSPlatform_BSBethesdaPlatform, 0);
    }
}
