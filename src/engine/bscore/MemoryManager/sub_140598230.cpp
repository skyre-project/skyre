// name: MemoryManager::UpdateMemoryUsagePercent  // src: GUESS (confidence: low) (scales a float reading to a 0-100 percent, keeps the running max, notifies sub_140597ee0 with a stat)
// Gated update: scales a float reading into 0..100 (floored), stores it if not below the current value, and notifies sub_140597ee0.
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void sub_141257f60(void* a, void* b);
extern "C" long long DAT_1420b43b8;
extern "C" char* DAT_1432049c0;
extern "C" char* DAT_1431e0138;
extern "C" unsigned int DAT_143210fb8;
extern "C" unsigned int BNETRequester_HasRequest(void* p, long long a2);  // 1405f3e70
extern "C" void MemoryManager_ReportStatusEvent(unsigned int a, int b);  // 140597ee0

extern "C" void sub_140598230(void) {
    if (g_MissingContent_CancelAndClear_qword != -1LL) {
        int lookupStatus = BNETRequester_HasRequest(g_pRequester, g_MissingContent_CancelAndClear_qword);  // src: GUESS (medium)
        if (lookupStatus == 0x102) {
            float scaled = ((float (*)(char*, char*))sub_141257f60)(g_pBSPlatform_BSBethesdaPlatform, (char*)g_MissingContent_CancelAndClear_qword) * 1.0526316f;  // src: GUESS (medium)
            int scaledInt = scaled;  // src: GUESS (medium)
            if (scaledInt != (int)0x80000000 && (float)scaledInt != scaled)
                scaled = scaledInt - (_mm_movemask_ps(_mm_unpacklo_ps(_mm_set_ss(scaled), _mm_set_ss(scaled))) & 1);
            unsigned int clamped = 0;  // src: GUESS (low)
            unsigned int percent = 0x64;  // src: GUESS (medium)
            int truncated = scaled;  // src: GUESS (medium)
            if (truncated)
                clamped = truncated;
            if (clamped < 0x64)
                percent = clamped;
            if (percent >= g_MissingContent_CancelAndClear_int) {
                g_MissingContent_CancelAndClear_int = percent;
                MemoryManager_ReportStatusEvent(0x17, percent);
            }
        } else if (lookupStatus == 0xff) {
            MemoryManager_ReportStatusEvent(0x17, 0);
        }
    }
}
