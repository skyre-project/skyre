// name: scePad_GetDeviceAddress_Feature  // src: GUESS (confidence: low) (reads a feature report of the controller and copies 6 bytes of it)
// Asks a pad for its own Bluetooth address (the first address of report 0x12).
#include <string.h>
#include "sce_pad_state.h"
#include "sce_pad_status.h"

extern "C" int libScePad_GetFeatureReport(int device, void* report, unsigned short size);  // 140ea60f0

extern "C" int sub_140ea31e0(int handle, unsigned char* address) {
    constexpr unsigned char kAddressReportId = 0x12;
    constexpr int kAddressReportSize = 0x10;
    const pad::Pad* pad = FindEntryById(handle, true);
    if (!pad)
        return kScePadNotConnected;
    unsigned char report[0x40] = {};
    report[0] = kAddressReportId;
    if (libScePad_GetFeatureReport(pad->device, report, kAddressReportSize) != 0)
        return kScePadFatal;
    memset(address, 0, 8);
    for (int i = 0; i < 6; ++i)  // the last byte comes first
        address[i] = report[6 - i];
    return 0;
}
