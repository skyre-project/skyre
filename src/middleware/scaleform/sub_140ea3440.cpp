// name: libScePad::SetVibration_140ea3440  // src: GUESS (confidence: medium) (fills report 5 of a DualShock 4, whose bytes 4 and 5 are the two motors)
// Sets the two motors of a user's pad. If a report is on its way to the pad, the new one waits until that is done.
#include "sce_pad_hid.h"

namespace {
struct OutputReport {  // report 5 of the pad
    unsigned char id;                   // 00
    unsigned char changes;              // 01  OutputChanges
    unsigned char unk02[2];             // 02
    unsigned char smallMotor;           // 04
    unsigned char largeMotor;           // 05
    unsigned char unk06[0x1A];          // 06
};
static_assert(sizeof(OutputReport) == 0x20, "layout");
enum OutputChanges : unsigned char { kChangesMotors = 1 };
constexpr unsigned char kOutputReportId = 5;

struct Pad {
    bool isUsed;                        // 0000
    char pad0001[3];                    // 0001
    int user;                           // 0004
    int handle;                         // 0008
    char unk000C[0x2344];               // 000C
    OutputReport reports[2];            // 2350
    OutputReport* sentReport;           // 2390  null if none is on its way
    OutputReport* waitingReport;        // 2398
    bool isVibrating;                   // 23A0
    char pad23A1[7];                    // 23A1
    unsigned long long vibratesSince;   // 23A8  in microseconds

    __forceinline OutputReport* OtherReport(const OutputReport* report) { return report == &reports[0] ? &reports[1] : &reports[0]; }
};
static_assert(offsetof(Pad, reports) == 0x2350 && offsetof(Pad, isVibrating) == 0x23A0 && offsetof(Pad, vibratesSince) == 0x23A8, "layout");
}  // namespace

using ReportSent = int (*)(int handle, long long unk, int id);

extern "C" Pad* FindEntryById(int user, bool alsoUnused);  // 140ea47c0
extern "C" int scePad_FinishOutputReport(int handle, long long unk, int id);  // 140ea3a10: sends the report that waits
extern "C" int scePad_QueueOutputReport(int handle, const OutputReport* report, unsigned short size, ReportSent whenSent);  // 140ea67c0
extern "C" unsigned long long scePad_GetTimeInMicroseconds(void);  // 140ea43d0: the time in microseconds

extern "C" int sub_140ea3440(int user, unsigned char smallMotor, unsigned char largeMotor) {
    Pad* pad = FindEntryById(user, false);
    if (!pad)
        return pad::kNoDevice;
    if (!pad->isUsed)
        return 0;

    int status = 0;
    if (!pad->sentReport) {
        OutputReport* report = &pad->reports[0];
        pad->sentReport = report;
        *report = {};
        report->id = kOutputReportId;
        report->changes = kChangesMotors;
        report->smallMotor = smallMotor;
        report->largeMotor = largeMotor;
        status = scePad_QueueOutputReport(pad->handle, report, sizeof(*report), scePad_FinishOutputReport);
    } else {
        if (!pad->waitingReport)
            pad->waitingReport = pad->OtherReport(pad->sentReport);
        OutputReport* report = pad->waitingReport;
        report->changes |= kChangesMotors;
        report->id = kOutputReportId;
        report->smallMotor = smallMotor;
        report->largeMotor = largeMotor;
    }

    pad->isVibrating = smallMotor != 0 || largeMotor != 0;
    if (pad->isVibrating)
        pad->vibratesSince = scePad_GetTimeInMicroseconds();
    return status;
}
