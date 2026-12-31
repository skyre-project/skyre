// name: scePad_FinishOutputReport  // src: GUESS (confidence: medium) (completion callback of queued output reports: clears the sent one and queues the waiting one)
// A report has gone to the pad: clears it and sends the one that waits, if there is one.
#include <string.h>
#include "sce_pad_state.h"
#include "sce_pad_status.h"

extern "C" void sub_140ea3a10(int /* unused */, long long /* unused */, int device) {
    if (libpadGiantLock() != 0)
        return;
    pad::Pad* pad = getDeviceByDeviceId(device);
    if (pad) {
        if (pad->sentReport)
            memset(pad->sentReport, 0, sizeof(*pad->sentReport));
        if (pad->waitingReport) {
            pad->sentReport = pad->waitingReport;
            pad->waitingReport = nullptr;
        } else {
            pad->sentReport = nullptr;
        }
        if (pad->sentReport)
            scePad_QueueOutputReport(pad->device, pad->sentReport, sizeof(pad::OutputReport), scePad_FinishOutputReport);
    }
    libpadGiantUnlock();
}
