// sce_pad_output.h -- what the pad library sends to a DualShock 4: the speed of its motors and the colour of its light.
#pragma once
#include "sce_pad_hid.h"

namespace pad {

struct OutputReport {            // report 5 of the pad
    unsigned char id;            // 00
    unsigned char changes;       // 01  OutputChanges
    unsigned char unk02[2];      // 02
    unsigned char smallMotor;    // 04
    unsigned char largeMotor;    // 05
    unsigned char colour[3];     // 06  red, green, blue
    unsigned char unk09[0x17];   // 09
};
static_assert(sizeof(OutputReport) == 0x20, "layout");
enum OutputChanges : unsigned char { kChangesMotors = 1, kChangesColour = 2 };
constexpr unsigned char kOutputReportId = 5;

struct Pad {
    bool isUsed;                     // 0000
    char pad0001[3];                 // 0001
    int user;                        // 0004
    int handle;                      // 0008
    char unk000C[0x2344];            // 000C
    OutputReport reports[2];         // 2350
    OutputReport* sentReport;        // 2390  null if none is on its way
    OutputReport* waitingReport;     // 2398
    bool isVibrating;                // 23A0
    char pad23A1[7];                 // 23A1
    unsigned long long vibratesSince;  // 23A8  in microseconds
    unsigned char colour[3];         // 23B0

    __forceinline OutputReport* OtherReport(const OutputReport* report) { return report == &reports[0] ? &reports[1] : &reports[0]; }
};
static_assert(offsetof(Pad, reports) == 0x2350 && offsetof(Pad, isVibrating) == 0x23A0 && offsetof(Pad, colour) == 0x23B0, "layout");

using ReportSent = int (*)(int handle, long long unk, int id);

}  // namespace pad

extern "C" pad::Pad* FindEntryById(int user, bool alsoUnused);  // 140ea47c0
extern "C" int scePad_FinishOutputReport(int handle, long long unk, int id);  // 140ea3a10: sends the report that waits
extern "C" int scePad_QueueOutputReport(int handle, const pad::OutputReport* report, unsigned short size, pad::ReportSent whenSent);  // 140ea67c0

namespace pad {

// Sends a report with what set(report) writes. If a report is on its way to the pad, the new one waits until that is done.
template <class Set> __forceinline int SendOutput(Pad* pad, OutputChanges changes, Set set) {
    if (!pad->sentReport) {
        OutputReport* report = &pad->reports[0];
        pad->sentReport = report;
        *report = {};
        report->id = kOutputReportId;
        report->changes = changes;
        set(report);
        return scePad_QueueOutputReport(pad->handle, report, sizeof(*report), scePad_FinishOutputReport);
    }
    if (!pad->waitingReport)
        pad->waitingReport = pad->OtherReport(pad->sentReport);
    OutputReport* report = pad->waitingReport;
    report->changes |= changes;
    report->id = kOutputReportId;
    set(report);
    return 0;
}

}  // namespace pad
