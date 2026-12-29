// name: pad::ReadThread  // src: GUESS (confidence: medium) (the thread that 140ea6a40 keeps for a pad: reads its reports until the library stops)
// sub_140ea8040: The thread of one DualShock 4 on a cable (libScePad). Checks that the HID device is one (its feature reports),
// reads the firmware report (0xA3) and the calibration (report 2), registers the pad, then reads the input reports until the
// library stops: up to 32 reports at a time, each passed on with a time between the last read and now. At the end it frees
// what it took, forgets the pad and its thread, and ends the thread.
#include <windows.h>
#include <process.h>
#include <timeapi.h>
#include <stddef.h>
#include "sce_pad_devices.h"
#include "sce_pad_hid.h"
#include "global_names.h"

namespace {

// pad::Device, with the part that sce_pad_devices.h keeps as unk30 spelled out as far as this thread uses it.
struct PadInfo {
    void* report;                       // 000
    int handle;                         // 008
    unsigned unk00C;                    // 00C
    HANDLE file;                        // 010
    HANDLE thread;                      // 018
    unsigned short vendorId;            // 020
    unsigned short productId;           // 022
    unsigned versionNumber;             // 024
    char unk028[0x10A];                 // 028
    char serialNumber[0x82];            // 132
    unsigned char firmwareDate[0x20];   // 1B4  from the firmware report (140ea9c90)
    unsigned short hardwareVersion;     // 1D4
    unsigned short firmwareVersion;     // 1D6
    char unk1D8[0x10];                  // 1D8
};
static_assert(sizeof(PadInfo) == sizeof(pad::Device) && offsetof(PadInfo, thread) == offsetof(pad::Device, thread) &&
                  offsetof(PadInfo, firmwareVersion) == 0x1D6,
              "pad::Device layout");

struct ValueCaps {  // HIDP_VALUE_CAPS (hidpi.h; field names from its documentation)
    unsigned short usagePage;           // 00
    unsigned char reportId;             // 02
    char unk03[0x11];                   // 03
    unsigned short reportCount;         // 14
    char unk16[0x22];                   // 16
    unsigned short usage;               // 38  NotRange.Usage
    char unk3A[0xE];                    // 3A
};
static_assert(sizeof(ValueCaps) == 0x48 && offsetof(ValueCaps, usage) == 0x38, "HIDP_VALUE_CAPS layout");

struct InputData {  // what 140ea9830 makes of a report; src: SHAPE
    unsigned long long time;            // 00  microseconds (140ea43d0)
    unsigned char unk08[0x30];          // 08
};
static_assert(sizeof(InputData) == 0x38, "layout");

struct Calibration {  // from feature report 2 (140ea9b20); src: SHAPE
    unsigned char unk00[0x24];  // 00
};

constexpr int kFeatureValueCapsCount = (0x3C - 0xA) / 2;  // HIDP_CAPS.NumberFeatureValueCaps, in HidCapabilities::unk0A
constexpr int kHidFeature = 2;  // HidP_Feature
constexpr unsigned kCableReportSize = 0x40;
constexpr unsigned kRadioReportSize = 0x4E;
constexpr unsigned kMaxReportsAtOnce = 32;
constexpr unsigned long long kReportInterval = 4000;  // microseconds between two reports by cable
constexpr unsigned short kMinFirmwareVersion = 0x3100;
constexpr int kMinVersionNumber = 0x13;
constexpr unsigned char kChecksumSeedFeature = 0xA3;  // src: GUESS (medium) (the first byte 140ea4b20 sums)
constexpr unsigned char kChecksumSeedInput = 0xA1;

}  // namespace

extern "C" HANDLE DAT_1432807b0[pad::kMaxDevices];  // the threads of the pads, 0 = free
extern "C" unsigned DAT_1420ce938;  // the timer resolution to ask for while sleeping, ms

extern "C" long HidP_GetValueCaps_b941e(int reportType, ValueCaps* valueCaps, unsigned short* count, void* preparsedData);  // 1415b941e: HidP_GetValueCaps
extern "C" void scePad_CloseDeviceRecord(void* pad);  // 140ea5ba0: forgets the pad (with the devices locked)
extern "C" void scePad_RemoveDevice(void* pad);  // 140ea7fd0: the same, locking them itself
extern "C" int crt_libpadDeleteDevice(int handle);  // 140ea4000: _libpadDeleteDevice
extern "C" void scePad_StoreFirmwareInfo(void* pad, const void* report);  // 140ea9c90: keeps what the firmware report says
extern "C" unsigned scePad_SendControlReport(HANDLE file, bool isOn);  // 140ea5cf0
extern "C" bool libScePad_HasWrongChecksum(unsigned char seed, const void* report, unsigned size);  // 140ea4b20: is the checksum wrong?
extern "C" void pad_ReadCalibration(Calibration* calibration, const unsigned char* report, bool isByRadio);  // 140ea9b20
extern "C" int crt_libpadCreateDevice(int handle, unsigned versionNumber, const char* serialNumber, const unsigned char* firmwareDate,
                                      int isByRadio, const Calibration* calibration, bool unk);  // registers the pad; < 0 on failure
extern "C" int scePad_IsInitialized(void);  // 140e7b0d0: jediIsInitialized: the library still runs
extern "C" unsigned long long scePad_GetTimeInMicroseconds(void);  // 140ea43d0: _libpadGetSystemTime: microseconds
extern "C" void pad_ReadInputReport(const void* pad, const unsigned char* report, unsigned size, bool isByRadio, InputData* data);  // 140ea9830
extern "C" long long sub_140ea3ae0(int handle, InputData* data);  // _libpadAppendReceiveData

namespace {

__forceinline bool HasValue(const ValueCaps* caps, unsigned short count, unsigned short usagePage, unsigned short usage,
                            unsigned short reportCount, unsigned char reportId) {
    for (unsigned short i = 0; i < count; ++i) {
        if (caps[i].usagePage == usagePage && caps[i].usage == usage && caps[i].reportCount == reportCount &&
            caps[i].reportId == reportId)
            return true;
    }
    return false;
}

// 140ea8000 (inlined at the first two places in retail): the thread is not the pad's any more.
__forceinline void ForgetThread(HANDLE thread) {
    for (int i = 0; i < pad::kMaxDevices; ++i) {
        if (g_PadDeviceThreads[i] == thread) {
            g_PadDeviceThreads[i] = nullptr;
            return;
        }
    }
}

__forceinline void ForgetPad(PadInfo* device) {
    if (scePad_LockDeviceTable() == 0) {
        scePad_CloseDeviceRecord(device);
        scePad_UnlockDeviceTable();
    }
}

__forceinline bool GetFeature(HANDLE file, unsigned char* report, unsigned size) {
    const bool isRead = HidD_GetFeature_b943c(file, report, size) != 0;
    const unsigned status = isRead ? 0 : pad::kDeviceError;
    if (!isRead)
        GetLastError();
    if (status != 0) {
        GetLastError();
        return false;
    }
    return true;
}

}  // namespace

extern "C" void sub_140ea8040(void* argument /* src: GUESS (high) (a pad::Device of DAT_14327f870) */) {
    PadInfo* const device = (PadInfo*)argument;
    SetThreadPriority(GetCurrentThread(), THREAD_PRIORITY_TIME_CRITICAL);
    const HANDLE thread = device->thread;

    void* preparsedData;
    if (!HidD_GetPreparsedData_b9430(device->file, &preparsedData)) {
        ForgetPad(device);
        if (g_bPadReadThreadsAllowed)
            ForgetThread(thread);
        _endthread();
        return;
    }
    pad::HidCapabilities capabilities = {};
    if (HidP_GetCaps_b9418(preparsedData, &capabilities) != pad::kHidSuccess) {
        HidD_FreePreparsedData_b9436(preparsedData);
        ForgetPad(device);
        if (g_bPadReadThreadsAllowed)
            ForgetThread(thread);
        _endthread();
        return;
    }

    unsigned short valueCapsCount = capabilities.unk0A[kFeatureValueCapsCount];
    ValueCaps* const valueCaps = (ValueCaps*)pad::Allocate((size_t)valueCapsCount * sizeof(ValueCaps));
    // Retail frees the pad itself (twice when valueCaps is null) on the ways out before these two buffers are taken: its
    // compiled code takes them from the place where it keeps `argument`. Kept so.
    unsigned char* input = (unsigned char*)argument;
    unsigned char* feature = (unsigned char*)argument;
    if (valueCaps) {
        if (HidP_GetValueCaps_b941e(kHidFeature, valueCaps, &valueCapsCount, preparsedData) != pad::kHidSuccess) {
            HidD_FreePreparsedData_b9436(preparsedData);
            scePad_RemoveDevice(device);
            pad::Free(valueCaps);
            if (g_bPadReadThreadsAllowed)
                ForgetThread(thread);
            _endthread();
            return;
        }
        unsigned readSize = capabilities.inputReportSize;
        DWORD bytesRead = capabilities.inputReportSize;
        if (capabilities.inputReportSize < kCableReportSize || capabilities.featureReportSize < 0x35)
            goto close;
        const unsigned featureSize = capabilities.featureReportSize;
        feature = (unsigned char*)pad::Allocate(featureSize);
        if (!feature || (int)device->versionNumber < kMinVersionNumber)
            goto close;
        // The library reads only pads on a cable here (no checksums); retail also looks for the value 0xFF02/0x22 (16 x 22)
        // and does not use what it finds.
        const bool isByRadio = HasValue(valueCaps, valueCapsCount, 0xFF04, 0x27, 0x34, 6);
        const bool isByCable = HasValue(valueCaps, valueCapsCount, 0xFF80, 0x43, 0x30, 0xA3);
        if (!isByCable || isByRadio)
            goto close;

        if (isByRadio) {
            input = (unsigned char*)pad::Allocate(bytesRead);
        } else if (bytesRead == kCableReportSize) {
            input = (unsigned char*)pad::Allocate(kMaxReportsAtOnce * kCableReportSize);
            readSize = kMaxReportsAtOnce * bytesRead;
        } else {
            input = (unsigned char*)pad::Allocate(bytesRead);
        }
        crt_memset(input, 0, readSize);
        if (!input)
            goto close;

        crt_memset(feature, 0, featureSize);
        feature[0] = isByRadio ? 6 : 0xA3;  // the firmware report
        if (!GetFeature(device->file, feature, isByRadio ? 0x35 : 0x31))
            goto close;
        if (isByRadio && libScePad_HasWrongChecksum(kChecksumSeedFeature, feature, 0x35))
            goto close;
        scePad_StoreFirmwareInfo(device, feature);
        if (device->firmwareVersion < kMinFirmwareVersion)
            goto close;
        if (!isByRadio && (int)scePad_SendControlReport(device->file, false) < 0)
            goto close;

        Calibration calibration = {};
        crt_memset(feature, 0, featureSize);
        feature[0] = isByRadio ? 5 : 2;  // the calibration report
        if (!GetFeature(device->file, feature, isByRadio ? 0x29 : 0x25))
            goto close;
        if (isByRadio && libScePad_HasWrongChecksum(kChecksumSeedFeature, feature, 0x29))
            goto close;
        pad_ReadCalibration(&calibration, feature, isByRadio);
        if (crt_libpadCreateDevice(device->handle, device->versionNumber, device->serialNumber, device->firmwareDate, isByRadio,
                                   &calibration, true) < 0)
            goto close;
        if (!scePad_IsInitialized())
            goto close;

        unsigned long long previous = 0;
        do {
            if (!g_bPadReadThreadsAllowed || !ReadFile(device->file, input, readSize, &bytesRead, nullptr))
                break;
            if (bytesRead >= kCableReportSize) {
                const unsigned count = !isByRadio && (bytesRead & (kCableReportSize - 1)) == 0 ? bytesRead / kCableReportSize : 1;
                const unsigned long long now = scePad_GetTimeInMicroseconds();
                const unsigned char* report = input;
                long long age = (int)(count * (unsigned)kReportInterval - (unsigned)kReportInterval);  // of the first one
                for (unsigned long long i = 1; i <= count; ++i, report += kCableReportSize, age -= kReportInterval) {
                    InputData data = {};
                    unsigned size;
                    if (isByRadio) {
                        data.time = now;
                        size = bytesRead > kRadioReportSize ? kRadioReportSize : bytesRead;
                        if (size < kCableReportSize || libScePad_HasWrongChecksum(kChecksumSeedInput, input, size))
                            continue;
                    } else {
                        data.time = previous ? previous + (now - previous) * i / count : now - age;
                        size = kCableReportSize;
                    }
                    pad_ReadInputReport(device, report, size, isByRadio, &data);
                    sub_140ea3ae0(device->handle, &data);
                }
                previous = now;
                timeBeginPeriod(g_uiPadThreadTimerResolutionMs);
                Sleep(2);
                timeEndPeriod(g_uiPadThreadTimerResolutionMs);
            }
        } while (scePad_IsInitialized());
    }

close:
    if (input)
        pad::Free(input);
    if (feature)
        pad::Free(feature);
    if (valueCaps)
        pad::Free(valueCaps);
    HidD_FreePreparsedData_b9436(preparsedData);
    crt_libpadDeleteDevice(device->handle);
    ForgetPad(device);
    if (g_bPadReadThreadsAllowed)
        ForgetThread(thread);
    _endthread();
}
