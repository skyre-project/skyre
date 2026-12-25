// sce_pad_hid.h -- the calls of hid.dll by which the DualShock 4 pad library (libScePad) talks to a pad.
// Names of the library hid.dll: its documentation; the rest src: GUESS (confidence: medium) (when the functions return the codes)
#pragma once
#include <windows.h>
#include "sce_pad_devices.h"

namespace pad {

enum Error : unsigned {
    kOutOfMemory = 0x80010004,
    kReportTooSmall = 0x80010028,
    kDeviceError = 0x8001002B,
    kNoDevice = 0x8001002D,
};

struct HidCapabilities {               // HIDP_CAPS
    unsigned short usage;              // 00
    unsigned short usagePage;          // 02
    unsigned short inputReportSize;    // 04
    unsigned short outputReportSize;   // 06
    unsigned short featureReportSize;  // 08
    unsigned short unk0A[27];          // 0A

    // Reports that come by radio are larger and end with a checksum.
    __forceinline bool IsByRadio() const {
        constexpr unsigned kMaxReportByCable = 0x40;
        return inputReportSize > kMaxReportByCable;
    }
};
static_assert(sizeof(HidCapabilities) == 0x40, "HIDP_CAPS layout");
constexpr long kHidSuccess = 0x110000;  // HIDP_STATUS_SUCCESS

}  // namespace pad

extern "C" BOOLEAN HidD_GetPreparsedData_b9430(HANDLE device, void** preparsedData);  // 1415b9430: HidD_GetPreparsedData
extern "C" BOOLEAN HidD_FreePreparsedData_b9436(void* preparsedData);  // 1415b9436: HidD_FreePreparsedData
extern "C" long HidP_GetCaps_b9418(void* preparsedData, pad::HidCapabilities* capabilities);  // 1415b9418: HidP_GetCaps
extern "C" BOOLEAN HidD_GetFeature_b943c(HANDLE device, void* report, unsigned size);  // 1415b943c: HidD_GetFeature
extern "C" BOOLEAN HidD_SetFeature_b9442(HANDLE device, const void* report, unsigned size);  // 1415b9442: HidD_SetFeature
extern "C" void* crt_memset(void* destination, int value, size_t byteCount);  // 1415a97f8: memset
extern "C" void* crt_memcpy(void* destination, const void* source, size_t byteCount);  // 1415a97ec: memcpy

namespace pad {

// Asks the pad what its reports look like and passes that to `useReports`, which returns 0 or an error.
template <class UseReports> __forceinline unsigned WithCapabilities(HANDLE device, UseReports useReports) {
    if (!device)
        return kNoDevice;
    void* preparsedData;
    if (!HidD_GetPreparsedData_b9430(device, &preparsedData))
        return kDeviceError;
    HidCapabilities capabilities = {};
    unsigned status = kDeviceError;
    if (HidP_GetCaps_b9418(preparsedData, &capabilities) == kHidSuccess)
        status = useReports(capabilities);
    HidD_FreePreparsedData_b9436(preparsedData);
    return status;
}

}  // namespace pad
