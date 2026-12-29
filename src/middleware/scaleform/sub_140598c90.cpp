// name: LoadingProgress_Cancel  // src: GUESS (confidence: low) (cancels the open request 1420b43c0, then clears the cached file name)
// sub_140598c90: if guard qword != -1, release DAT_1432049c0 via sub_1405f6ab0 and set guard to -1; then tail-call sub_1405985d0.
#include "global_names.h"  // global names
extern "C" long long DAT_1420b43c0;
extern "C" void* DAT_1432049c0;
extern "C" unsigned char BNETRequester_CancelRequest(char* p, char* a2);  // 1405f6ab0
extern "C" long long ClearContentDownload(void);  // 1405985d0

extern "C" long long sub_140598c90(void) {
    if (g_MissingContent_CancelAndClear_qword_2 != -1LL) {
        BNETRequester_CancelRequest((char*)g_pRequester, (char*)g_MissingContent_CancelAndClear_qword_2);
        g_MissingContent_CancelAndClear_qword_2 = -1LL;
    }
    return ClearContentDownload();
}
