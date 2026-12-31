// name: libpadResetLightBar  // src: FO4_PDB (_libpadResetLightBar, call graph sequence match 0.615; scePadResetLightBar, sub_140e7baa0, calls it)
// sub_140ea32d0: Gives the light bar of a pad its default colour again: sub_140ea4930 puts the colour of the pad's player number
// (blue, red, green, pink) into the pad, and that colour is then sent like a new one. If a report is on its way to the pad,
// the colour waits in the next one.
#include "sce_pad_output.h"

extern "C" int pad_SetPlayerColour(pad::Pad* pad);  // 140ea4930: sets pad->colour to the default one of its player; 0 if that worked

// scePadSetLightBar (140ea3700), inlined
static __forceinline int SetLightBar(int handle, const pad::Colour* colour) {
    int status = 0;
    pad::Pad* pad = FindEntryById(handle, false);
    if (!pad)
        return pad::kNoDevice;
    if (pad->isUsed) {
        bool isNew;
        pad::OutputReport* report = pad::ReportForChange(pad, &isNew);
        if (!report)
            return pad::kOutOfMemory;
        if (isNew) {
            memset(report, 0, sizeof(*report));
            report->id = pad::kOutputReportId;
            report->changes = pad::kChangesColour;
            report->red = colour->red;
            report->green = colour->green;
            report->blue = colour->blue;
            status = scePad_QueueOutputReport(pad->device, report, sizeof(*report), scePad_FinishOutputReport);
        } else {
            report->changes |= pad::kChangesColour;
            report->id = pad::kOutputReportId;
            report->red = colour->red;
            report->green = colour->green;
            report->blue = colour->blue;
        }
    }
    pad->colour.red = colour->red;
    pad->colour.green = colour->green;
    pad->colour.blue = colour->blue;
    return status;
}

extern "C" int sub_140ea32d0(int handle /* src: GUESS (high) */) {
    pad::Pad* const pad = FindEntryById(handle, false);
    if (!pad)
        return pad::kNoDevice;
    int status = pad_SetPlayerColour(pad);
    if (status == 0) {
        pad::Colour colour;
        colour.red = pad->colour.red;
        colour.green = pad->colour.green;
        colour.blue = pad->colour.blue;
        status = SetLightBar(handle, &colour);
    }
    return status;
}
