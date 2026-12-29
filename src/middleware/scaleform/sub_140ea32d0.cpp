// name: libpadResetLightBar  // src: FO4_PDB (_libpadResetLightBar, call graph sequence match 0.615; scePadResetLightBar, sub_140e7baa0, calls it)
// sub_140ea32d0: Gives the light bar of a pad its default colour again: sub_140ea4930 puts the colour of the pad's player number
// (blue, red, green, pink) into the pad, and that colour is then sent like a new one. If a report is on its way to the pad,
// the colour waits in the next one.
#include "sce_pad_output.h"

extern "C" int sub_140ea4930(pad::Pad* pad);  // sets pad->colour to the default one of its player; 0 if that worked

namespace {

// The report the new colour goes in: a fresh one (isNew) if none is on its way, else the one that waits.
__forceinline pad::OutputReport* ReportForChange(pad::Pad* pad, bool* isNew) {
    if (!pad->sentReport) {
        pad::OutputReport* const report = &pad->reports[0];
        pad->sentReport = report;
        *report = {};
        *isNew = true;
        return report;
    }
    if (!pad->waitingReport)
        pad->waitingReport = pad->OtherReport(pad->sentReport);
    *isNew = false;
    return pad->waitingReport;
}

}  // namespace

extern "C" int sub_140ea32d0(int user /* src: GUESS (high) */) {
    pad::Pad* const found = FindEntryById(user, false);
    if (!found)
        return pad::kNoDevice;
    int status = sub_140ea4930(found);
    if (status != 0)
        return status;
    const unsigned char red = found->colour[0];
    const unsigned char green = found->colour[1];
    const unsigned char blue = found->colour[2];

    // scePadSetLightBar, inlined
    pad::Pad* const target = FindEntryById(user, false);
    if (!target)
        return pad::kNoDevice;
    if (target->isUsed) {
        bool isNew;
        pad::OutputReport* const report = ReportForChange(target, &isNew);
        if (!report)
            return pad::kOutOfMemory;
        if (isNew) {
            *report = {};
            report->id = pad::kOutputReportId;
            report->changes = pad::kChangesColour;
            report->colour[0] = red;
            report->colour[1] = green;
            report->colour[2] = blue;
            status = scePad_QueueOutputReport(target->handle, report, sizeof(*report), scePad_FinishOutputReport);
        } else {
            report->changes |= pad::kChangesColour;
            report->id = pad::kOutputReportId;
            report->colour[0] = red;
            report->colour[1] = green;
            report->colour[2] = blue;
        }
    }
    target->colour[0] = red;
    target->colour[1] = green;
    target->colour[2] = blue;
    return status;
}
