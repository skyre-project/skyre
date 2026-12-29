// name: scePad_SendControlReport  // src: GUESS (confidence: medium) (reads the device's HID capabilities and sends an on or off report)
// Switches a function of the pad on or off with a feature report. Pads that are connected by radio need a larger report with a checksum.
#include <windows.h>
#include "sce_pad_devices.h"

namespace {
enum PadError : unsigned {  // src: GUESS (confidence: medium) (when the function returns them)
    kOutOfMemory = 0x80010004,
    kReportTooSmall = 0x80010028,
    kDeviceError = 0x8001002B,
    kNoDevice = 0x8001002D,
};
struct HidCapabilities {  // HIDP_CAPS
    unsigned short usage;               // 00
    unsigned short usagePage;           // 02
    unsigned short inputReportSize;     // 04
    unsigned short outputReportSize;    // 06
    unsigned short featureReportSize;   // 08
    unsigned short unk0A[27];           // 0A
};
static_assert(sizeof(HidCapabilities) == 0x40, "HIDP_CAPS layout");
constexpr long kHidSuccess = 0x110000;  // HIDP_STATUS_SUCCESS

enum ReportId : unsigned char {  // src: GUESS (confidence: low)
    kReportByRadio = 0x08,
    kReportOff = 0x14,
    kReportOn = 0xE2,
};
constexpr unsigned kMaxReportByCable = 0x40;
constexpr unsigned kSizeByCable = 0x11;
constexpr unsigned kSizeByRadio = 0x30;  // the checksum counted
}  // namespace

extern "C" BOOLEAN HidD_GetPreparsedData_b9430(HANDLE device, void** preparsedData);  // 1415b9430: HidD_GetPreparsedData
extern "C" BOOLEAN HidD_FreePreparsedData_b9436(void* preparsedData);  // 1415b9436: HidD_FreePreparsedData
extern "C" long HidP_GetCaps_b9418(void* preparsedData, HidCapabilities* capabilities);  // 1415b9418: HidP_GetCaps
extern "C" BOOLEAN HidD_SetFeature_b9442(HANDLE device, const void* report, unsigned size);  // 1415b9442: HidD_SetFeature
extern "C" void* crt_memset(void* destination, int value, size_t byteCount);  // 1415a97f8: memset
extern "C" unsigned libScePad_ReportChecksum(unsigned char reportType, const void* report, unsigned size);  // 140ea4ac0: the checksum

static __forceinline unsigned SendReport(HANDLE device, const HidCapabilities& capabilities, unsigned char id) {
    constexpr unsigned char kFeatureReport = 0x53;
    const bool isByRadio = capabilities.inputReportSize > kMaxReportByCable;
    const unsigned size = isByRadio ? kSizeByRadio : kSizeByCable;
    if (capabilities.featureReportSize < size)
        return kReportTooSmall;

    auto* report = (unsigned char*)pad::Allocate(capabilities.featureReportSize);
    if (!report)
        return kOutOfMemory;
    crt_memset(report, 0, capabilities.featureReportSize);
    report[0] = isByRadio ? (unsigned char)kReportByRadio : id;
    report[1] = 2;
    if (isByRadio)
        *(unsigned*)(report + size - sizeof(unsigned)) = libScePad_ReportChecksum(kFeatureReport, report, size);

    const bool isSent = HidD_SetFeature_b9442(device, report, size);
    pad::Free(report);
    if (!isSent) {
        GetLastError();  // src: EXE (the result is not used)
        return kDeviceError;
    }
    return 0;
}

extern "C" unsigned sub_140ea5cf0(HANDLE device, bool isOn) {
    if (!device)
        return kNoDevice;
    void* preparsedData;
    if (!HidD_GetPreparsedData_b9430(device, &preparsedData))
        return kDeviceError;
    HidCapabilities capabilities = {};
    unsigned status = kDeviceError;
    if (HidP_GetCaps_b9418(preparsedData, &capabilities) == kHidSuccess)
        status = SendReport(device, capabilities, isOn ? kReportOn : kReportOff);
    HidD_FreePreparsedData_b9436(preparsedData);
    return status;
}
