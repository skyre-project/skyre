// name: libScePad::SetLightBar_140ea3700  // src: GUESS (confidence: medium) (fills report 5 of a DualShock 4, whose bytes 6 to 8 are the colour of the light)
// Sets the colour of the light on a pad, and remembers it.
#include "sce_pad_output.h"

extern "C" int sub_140ea3700(int handle, const pad::Colour* colour) {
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
