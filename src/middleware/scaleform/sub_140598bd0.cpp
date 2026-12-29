// name: UpdateDownloadProgress  // src: GUESS (confidence: medium) (asks for the progress of the running download and reports it in percent when it has grown)
// Reports how far the running download is, in percent. Nothing is reported while the number stays below the last one.
#include <limits.h>
#include "bethesda_requests.h"
#include "global_names.h"  // global names

extern "C" long long DAT_1420b43c0;  // the running download, or -1
extern "C" bethesda::Requester* DAT_1432049c0;
extern "C" unsigned DAT_143210fbc;  // the percentage that was reported last
extern "C" unsigned BNETRequester_HasRequest(bethesda::Requester* requester, long long operation);  // 1405f3e70: the state of an operation
extern "C" float sub_141257f60(BethesdaPlatform* platform, long long operation);  // its progress
extern "C" void ReportDownloadProgress(unsigned event, unsigned percent);  // 140598760: tells the listeners

namespace {
constexpr unsigned kWaiting = 0xFE;
constexpr unsigned kRunning = 0x101;
constexpr unsigned kProgressEvent = 0x17;
constexpr float kProgressScale = 1.0526316f;  // the library's 95 are the player's 100

__forceinline float Floor(float value) {
    const int whole = (int)value;
    if (whole == INT_MIN)  // too large for an int
        return value;
    return (float)(value < (float)whole ? whole - 1 : whole);
}
}

extern "C" void sub_140598bd0() {
    if (g_MissingContent_CancelAndClear_qword_2 == bethesda::kNoOperation)
        return;
    const unsigned state = BNETRequester_HasRequest(g_pRequester, g_MissingContent_CancelAndClear_qword_2);
    if (state == kRunning) {
        unsigned percent = (unsigned)Floor(sub_141257f60(g_pBSPlatform_BSBethesdaPlatform, g_MissingContent_CancelAndClear_qword_2) * kProgressScale);
        if (percent > 100)
            percent = 100;
        if (percent >= g_MissingContent_CancelAndClear_int_2) {
            g_MissingContent_CancelAndClear_int_2 = percent;
            ReportDownloadProgress(kProgressEvent, percent);
        }
    } else if (state == kWaiting) {
        ReportDownloadProgress(kProgressEvent, 0);
    }
}
