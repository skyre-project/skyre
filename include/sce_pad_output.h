// sce_pad_output.h -- how the pad library sends something new to a DualShock 4: the speed of its motors, the colour of its light
// and its volumes.
#pragma once
#include <string.h>
#include "sce_pad_hid.h"
#include "sce_pad_state.h"

namespace pad {

// The report that a change goes in: a new one if none is on its way to the pad, else the one that waits until that is done.
__forceinline OutputReport* ReportForChange(Pad* pad, bool* isNew) {
    OutputReport* report;
    if (!pad->sentReport) {
        report = &pad->reports[0];
        pad->sentReport = report;
        memset(report, 0, sizeof(*report));
        *isNew = true;
    } else {
        report = pad->waitingReport;
        if (!report) {
            report = pad->OtherReport(pad->sentReport);
            pad->waitingReport = report;
        }
        *isNew = false;
    }
    return report;
}

}  // namespace pad
