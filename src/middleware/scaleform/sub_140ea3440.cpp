// name: libScePad::SetVibration_140ea3440  // src: GUESS (confidence: medium) (fills report 5 of a DualShock 4, whose bytes 4 and 5 are the two motors)
// Sets the two motors of a pad. If a report is on its way to the pad, the new one waits until that is done.
#include "sce_pad_output.h"

extern "C" unsigned long long scePad_GetTimeInMicroseconds(void);  // 140ea43d0: the time in microseconds

extern "C" int sub_140ea3440(int handle, unsigned char smallMotor, unsigned char largeMotor) {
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
            report->changes = pad::kChangesMotors;
            report->smallMotor = smallMotor;
            report->largeMotor = largeMotor;
            status = scePad_QueueOutputReport(pad->device, report, sizeof(*report), scePad_FinishOutputReport);
        } else {
            report->changes |= pad::kChangesMotors;
            report->id = pad::kOutputReportId;
            report->smallMotor = smallMotor;
            report->largeMotor = largeMotor;
        }
        if (smallMotor || largeMotor) {
            pad->isVibrating = true;
            pad->vibratesSince = scePad_GetTimeInMicroseconds();
        } else {
            pad->isVibrating = false;
        }
    }
    return status;
}
