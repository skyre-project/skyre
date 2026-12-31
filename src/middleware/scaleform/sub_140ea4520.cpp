// name: scePad_SendStartReports  // src: GUESS (confidence: medium) (stops the motors of a connected pad and sends it the colour of its light)
// Sends a connected pad its start: the motors stand still, and if the pad is open, its light gets its colour.
#include "sce_pad_state.h"

extern "C" void sub_140ea4520(pad::Pad* pad) {
    if (pad->isUsed == true) {
        pad::OutputReport report = {};
        report.id = pad::kOutputReportId;
        report.changes = pad::kChangesMotors;
        report.smallMotor = 0;
        report.largeMotor = 0;
        scePad_WriteOutputReport(pad->device, &report, sizeof(report));
    }
    if (pad->user != 0 && pad->isUsed == true) {
        pad::OutputReport report = {};
        report.id = pad::kOutputReportId;
        report.changes = pad::kChangesColour;
        report.red = pad->colour.red;
        report.green = pad->colour.green;
        report.blue = pad->colour.blue;
        scePad_WriteOutputReport(pad->device, &report, sizeof(report));
    }
}
