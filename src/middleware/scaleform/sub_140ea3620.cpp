// name: scePad_SendFeatureReport_FromRecord  // src: GUESS (confidence: low) (makes a 0x17-byte feature report from a record and sends it to the controller)
// Pairs a pad with a console: tells it the address and the key of the console (report 0x13).
#include <string.h>
#include "sce_pad_state.h"
#include "sce_pad_status.h"

namespace {
struct LinkKey {
    unsigned char bytes[0x10];
};
struct Pairing {
    unsigned char address[8];          // 00  src: GUESS (medium) (six bytes that are sent the other way round)
    LinkKey linkKey;                   // 08  src: GUESS (low)
};
struct PairingReport {
    unsigned char id;                  // 00
    unsigned char address[6];          // 01  the last byte comes first
    LinkKey linkKey;                   // 07
    unsigned char unk17[0x29];         // 17
};
static_assert(sizeof(PairingReport) == 0x40, "PairingReport layout");
constexpr unsigned char kPairingReportId = 0x13;
constexpr int kPairingReportSize = 0x17;
}  // namespace

extern "C" int scePad_SetFeatureReport(int device, const void* report, unsigned short size);  // 140ea6320

extern "C" int sub_140ea3620(int handle, const Pairing* pairing) {
    const pad::Pad* pad = FindEntryById(handle, true);
    if (!pad)
        return kScePadNotConnected;
    PairingReport report;
    memset(&report, 0, sizeof(report));
    for (int i = 0; i < 6; ++i)
        report.address[5 - i] = pairing->address[i];
    report.id = kPairingReportId;
    report.linkKey = pairing->linkKey;
    int status = scePad_SetFeatureReport(pad->device, &report, kPairingReportSize);
    if (status != 0)
        status = kScePadFatal;
    return status;
}
