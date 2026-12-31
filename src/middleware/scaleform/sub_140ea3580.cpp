// name: scePad_SendFeatureReport_WithByte  // src: GUESS (confidence: low) (makes a 64-byte feature report for the controller with one setting and sends it; error 0x809200FF when that fails)
// Sends a pad a setting of one byte (report 0xE0).
#include "sce_pad_state.h"
#include "sce_pad_status.h"

extern "C" int scePad_SetFeatureReport(int device, const void* report, unsigned short size);  // 140ea6320

extern "C" int sub_140ea3580(int handle, int setting) {
    constexpr unsigned char kSettingReportId = 0xE0;
    const pad::Pad* pad = FindEntryById(handle, true);
    if (!pad)
        return kScePadNotConnected;
    unsigned char report[0x40] = {};
    report[0] = kSettingReportId;
    report[1] = 0;
    report[2] = setting;
    int status = scePad_SetFeatureReport(pad->device, report, 3);
    if (status != 0)
        status = kScePadFatal;
    return status;
}
