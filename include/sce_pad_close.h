// sce_pad_close.h -- the last report that the pad library sends to a DualShock 4.
#pragma once
#include "sce_pad_state.h"

namespace pad {

__forceinline void SendCloseReport(const Pad* pad) {
    if (pad && pad->isUsed == true) {
        OutputReport report = {};
        report.id = kOutputReportId;
        report.unk02 = 3;
        scePad_WriteOutputReport(pad->device, &report, sizeof(report));
    }
}

}  // namespace pad
