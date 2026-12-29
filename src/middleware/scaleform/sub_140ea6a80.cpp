// name: pad::AdapterThread  // src: GUESS (confidence: medium) (the thread that 140ea8ab0 starts for a device that 140ea4820 knows, in place of 140ea8040: a wireless adapter that pads connect to)
// sub_140ea6a80: The thread of a DualShock 4 wireless adapter (libScePad). Checks that the HID device is one (its feature
// reports), then reads its input reports until the library stops. When the byte of the last report says a pad is there and
// none is registered, asks the adapter which pad it is (reports 0xE3 and 0x12): a pad that is open by another way already is
// told to go on there (and the adapter waits until it leaves); else it registers it with its firmware (0xA3) and calibration
// (report 2). Reports of a registered pad are passed on with their times, until the pad leaves. At the end it frees what it
// took, forgets the adapter and its thread, and ends the thread.
#include <windows.h>
#include <process.h>
#include <timeapi.h>
#include <stddef.h>
#include <string.h>
#include "sce_pad_devices.h"
#include "sce_pad_hid.h"
#include "global_names.h"

namespace {

// pad::Device, with the part that sce_pad_devices.h keeps as unk30 spelled out as far as this thread uses it.
struct PadInfo {
    void* report;                              // 000  (140ea7b40 takes it as the path of the device)
    int handle;                                // 008
    unsigned unk00C;                           // 00C
    HANDLE file;                               // 010
    HANDLE thread;                             // 018
    unsigned short vendorId;                   // 020
    unsigned short productId;                  // 022
    unsigned versionNumber;                    // 024
    bool isClosed;                             // 028  set for a pad behind the adapter: its file is the adapter's
    unsigned char address[pad::kAddressSize];  // 029
    bool hasOtherPath;                         // 02F
    char unk030[0x102];                        // 030
    char serialNumber[0x82];                   // 132
    unsigned char firmwareDate[0x20];          // 1B4  from the firmware report (140ea9c90)
    unsigned short hardwareVersion;            // 1D4
    unsigned short firmwareVersion;            // 1D6
    char unk1D8[0x10];                         // 1D8
};
static_assert(sizeof(PadInfo) == sizeof(pad::Device) && offsetof(PadInfo, isClosed) == offsetof(pad::Device, isClosed) &&
                  offsetof(PadInfo, hasOtherPath) == offsetof(pad::Device, hasOtherPath) &&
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

// The adapters that were there when the devices were listed first; src: SHAPE (140ea8ab0 fills them, 140ea9800 reads them)
struct FirstAdapter {
    bool isUsed;                        // 00
    int handle;                         // 04  of the device
};
static_assert(sizeof(FirstAdapter) == 8, "layout");
constexpr int kMaxFirstAdapters = 4;

constexpr int kFeatureValueCapsCount = (0x3C - 0xA) / 2;  // HIDP_CAPS.NumberFeatureValueCaps, in HidCapabilities::unk0A
constexpr int kHidFeature = 2;  // HidP_Feature
constexpr unsigned kReportSize = 0x40;
constexpr unsigned kMaxReportsAtOnce = 32;
constexpr unsigned kMinFeatureReportSize = 0x31;
constexpr int kReportInterval = 8000;  // microseconds between two reports of the adapter
constexpr int kStatusFromEnd = 0x21;  // the byte of a report that says whether a pad is there
constexpr unsigned char kStatusNoPad = 4;
constexpr unsigned short kMinFirmwareVersion = 0x3100;

}  // namespace

extern "C" HANDLE DAT_1432807b0[pad::kMaxDevices];  // the threads of the pads, 0 = free
extern "C" unsigned DAT_1420ce938;  // the timer resolution to ask for while sleeping, ms
extern "C" bool DAT_1420ce93c;  // the first adapters are still being listed
extern "C" FirstAdapter DAT_143280830[kMaxFirstAdapters];

extern "C" long HidP_GetValueCaps_b941e(int reportType, ValueCaps* valueCaps, unsigned short* count, void* preparsedData);  // 1415b941e: HidP_GetValueCaps
extern "C" void scePad_CloseDeviceRecord(void* pad);  // 140ea5ba0: forgets the pad (with the devices locked)
extern "C" void scePad_RemoveDevice(void* pad);  // 140ea7fd0: the same, locking them itself
extern "C" int crt_libpadDeleteDevice(int handle);  // 140ea4000: _libpadDeleteDevice
extern "C" void scePad_StoreFirmwareInfo(void* pad, const void* report);  // 140ea9c90: keeps what the firmware report says
extern "C" unsigned scePad_SendControlReport(HANDLE file, bool isOn);  // 140ea5cf0
extern "C" unsigned short libScePad_ReadUInt16(const unsigned char* bytes);  // 140ea3ab0: a number of two bytes, the lower one first
extern "C" void* scePad_AddDevice(const PadInfo* info, const void* path, bool isBehindAdapter);  // 140ea7b40: opens a pad::Device like `info`
extern "C" void libScePad_SwitchOrDeletePad(void* pad);  // 140eaa200: the pad goes on by its other path
extern "C" void pad_ReadCalibration(Calibration* calibration, const unsigned char* report, bool isByRadio);  // 140ea9b20
extern "C" int crt_libpadCreateDevice(int handle, unsigned versionNumber, const char* serialNumber, const unsigned char* firmwareDate,
                                      int isByRadio, const Calibration* calibration, bool unk);  // registers the pad; < 0 on failure
extern "C" int scePad_IsInitialized(void);  // 140e7b0d0: jediIsInitialized: the library still runs
extern "C" unsigned long long scePad_GetTimeInMicroseconds(void);  // 140ea43d0: _libpadGetSystemTime: microseconds
extern "C" void pad_ReadInputReport(const void* pad, const unsigned char* report, unsigned size, bool isByRadio, InputData* data);  // 140ea9830
extern "C" long long sub_140ea3ae0(int handle, InputData* data);  // _libpadAppendReceiveData

namespace {

__forceinline bool HasValue(const ValueCaps* caps, unsigned short count, unsigned short usagePage, unsigned short usage,
                            unsigned short reportCount) {
    for (unsigned short i = 0; i < count; ++i) {
        if (caps[i].usagePage == usagePage && caps[i].usage == usage && caps[i].reportCount == reportCount)
            return true;
    }
    return false;
}
__forceinline bool HasValue(const ValueCaps* caps, unsigned short count, unsigned short usagePage, unsigned short usage,
                            unsigned short reportCount, unsigned char reportId) {
    for (unsigned short i = 0; i < count; ++i) {
        if (caps[i].usagePage == usagePage && caps[i].usage == usage && caps[i].reportCount == reportCount &&
            caps[i].reportId == reportId)
            return true;
    }
    return false;
}

// 140ea8000: the thread is not the pad's any more.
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

// The adapter is no longer one of the first ones.
__forceinline void ForgetFirstAdapter(int handle) {
    for (FirstAdapter* adapter = g_PadFirstAdapters; adapter < g_PadFirstAdapters + kMaxFirstAdapters; ++adapter) {
        if (adapter->handle == handle) {
            adapter->handle = 0;
            adapter->isUsed = false;
            return;
        }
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

__forceinline void SleepAMoment() {
    timeBeginPeriod(g_uiPadThreadTimerResolutionMs);
    Sleep(2);
    timeEndPeriod(g_uiPadThreadTimerResolutionMs);
}

// The pad behind the adapter has gone: it goes on by its other path, or it is forgotten.
__forceinline void LetPadGo(PadInfo* pad, bool isLocked) {
    if (pad->hasOtherPath) {
        libScePad_SwitchOrDeletePad(pad);
    } else if (isLocked) {
        // Here retail forgets only a pad whose file is the adapter's (always so for one that this thread opened).
        if (scePad_LockDeviceTable() == 0) {
            if (pad->isClosed) {
                crt_libpadDeleteDevice(pad->handle);
                scePad_CloseDeviceRecord(pad);
            }
            scePad_UnlockDeviceTable();
        }
    } else {
        if (pad->isClosed)
            crt_libpadDeleteDevice(pad->handle);
        scePad_RemoveDevice(pad);
    }
}

}  // namespace

extern "C" void sub_140ea6a80(PadInfo* device /* src: GUESS (high) (a pad::Device of DAT_14327f870, see 140ea8ab0) */) {
    SetThreadPriority(GetCurrentThread(), THREAD_PRIORITY_TIME_CRITICAL);
    const HANDLE thread = device->thread;
    bool hasPad = false;  // a pad behind the adapter is registered
    bool isWaiting = false;  // until the pad (open by another way, or with old firmware) leaves the adapter
    PadInfo* pad = nullptr;
    bool isFirstAdapter = g_bPadFirstEnumerationActive;
    unsigned long long previous = 0;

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

    alignas(16) unsigned short valueCapsCount = capabilities.unk0A[kFeatureValueCapsCount];
    ValueCaps* const valueCaps = (ValueCaps*)pad::Allocate((size_t)valueCapsCount * sizeof(ValueCaps));
    void* input = nullptr;
    // Retail frees an unset local (in place of the input buffer) when valueCaps is null or the input reports are too small,
    // and frees valueCaps twice when the reports are too small (it is in the place of the feature buffer then). The second
    // is kept; the first cannot be.
    void* secondBlock = nullptr;
    if (!valueCaps)
        goto close;
    if (HidP_GetValueCaps_b941e(kHidFeature, valueCaps, &valueCapsCount, preparsedData) != pad::kHidSuccess) {
        HidD_FreePreparsedData_b9436(preparsedData);
        scePad_RemoveDevice(device);
        pad::Free(valueCaps);
        if (g_bPadReadThreadsAllowed)
            ForgetThread(thread);
        _endthread();
        return;
    }
    {
        unsigned readSize = capabilities.inputReportSize;
        DWORD bytesRead = capabilities.inputReportSize;
        const unsigned featureSize = capabilities.featureReportSize;
        if (capabilities.inputReportSize < kReportSize) {
            secondBlock = valueCaps;
            goto close;
        }
        if (bytesRead == kReportSize) {
            input = pad::Allocate(kMaxReportsAtOnce * kReportSize);
            readSize = kMaxReportsAtOnce * bytesRead;
        } else {
            input = pad::Allocate(bytesRead);
        }
        crt_memset(input, 0, readSize);
        if (featureSize < kMinFeatureReportSize) {
            secondBlock = valueCaps;
            goto close;
        }
        unsigned char* const report = (unsigned char*)pad::Allocate(featureSize);
        secondBlock = report;
        if (!input || !report || !valueCapsCount)
            goto close;
        if (!HasValue(valueCaps, valueCapsCount, 0xFF80, 0x43, 0x30, 0xA3) || !HasValue(valueCaps, valueCapsCount, 0xFF00, 0x24, 0x24, 2) ||
            !HasValue(valueCaps, valueCapsCount, 0xFF80, 0x57, 0x30, 0xE1) || !HasValue(valueCaps, valueCapsCount, 0xFF02, 0x21, 0xF, 0x12) ||
            !HasValue(valueCaps, valueCapsCount, 0xFF80, 0x57, 4, 0xE3) || !HasValue(valueCaps, valueCapsCount, 0xFF80, 0x57, 0x10))
            goto close;

        crt_memset(report, 0, featureSize);
        report[0] = 0xE1;
        if (!GetFeature(device->file, report, 0x31))
            goto close;
        if (scePad_LockDeviceTable() == 0) {
            scePad_StoreFirmwareInfo(device, report);
            scePad_UnlockDeviceTable();
        }
        if (!scePad_IsInitialized())
            goto close;

        do {
            if (!g_bPadReadThreadsAllowed || !ReadFile(device->file, input, readSize, &bytesRead, nullptr))
                goto close;
            if (bytesRead < kReportSize)
                continue;
            const unsigned count = (bytesRead & (kReportSize - 1)) == 0 ? bytesRead / kReportSize : 1;
            const unsigned char status = ((unsigned char*)input)[(int)(count * kReportSize) - kStatusFromEnd];
            if (isWaiting) {
                if (status & kStatusNoPad)
                    isWaiting = false;
                SleepAMoment();
                continue;
            }
            if (hasPad) {
                if (status & kStatusNoPad) {
                    LetPadGo(pad, true);
                    pad = nullptr;
                    hasPad = false;
                } else {
                    const unsigned long long now = scePad_GetTimeInMicroseconds();
                    const unsigned char* reportOfPad = (const unsigned char*)input;
                    long long age = (int)(count * kReportInterval - kReportInterval);  // of the first one
                    for (unsigned long long i = 1; i <= count; ++i, reportOfPad += kReportSize, age -= kReportInterval) {
                        InputData data = {};
                        data.time = previous ? previous + (now - previous) * i / count : now - age;
                        data.unk08[0] = 0;
                        pad_ReadInputReport(pad, reportOfPad, kReportSize, false, &data);
                        sub_140ea3ae0(pad->handle, &data);
                    }
                    previous = now;
                }
            } else if (!(status & kStatusNoPad)) {
                // A pad is there: which one?
                alignas(16) PadInfo info;
                crt_memset(&info, 0, sizeof(info));
                crt_memset(report, 0, featureSize);
                report[0] = 0xE3;
                if (!GetFeature(device->file, report, 5))
                    goto close;
                info.vendorId = libScePad_ReadUInt16(report + 1);
                info.productId = libScePad_ReadUInt16(report + 3);
                info.versionNumber = device->versionNumber;
                info.isClosed = true;
                info.hasOtherPath = false;
                if (!scePad_IsSupportedDevice(info.vendorId, info.productId, info.versionNumber))
                    goto close;
                crt_memset(report, 0, featureSize);
                report[0] = 0x12;
                if (!GetFeature(device->file, report, 0x10))
                    goto close;
                for (int i = 0; i < pad::kAddressSize; ++i) {  // both come the last byte first
                    info.address[i] = report[6 - i];
                    device->address[i] = report[0xF - i];
                }
                memcpy(info.unk030, device->unk030, offsetof(PadInfo, serialNumber) + 0x81 - offsetof(PadInfo, unk030));
                info.file = device->file;

                PadInfo* other = nullptr;
                if (pad::IsKnownAddress(info.address)) {
                    for (pad::Device* known = g_PadDevices; known < g_PadDevices + pad::kMaxDevices; ++known) {
                        if (known->report && scePad_IsSupportedDevice(known->vendorId, known->productId, known->versionNumber) &&
                            pad::IsSameAddress(known->address, info.address)) {
                            other = (PadInfo*)known;
                            break;
                        }
                    }
                }
                if (other) {
                    // The pad is open by another way already: it stays there.
                    if (scePad_SendControlReport(device->file, true)) {
                        GetLastError();
                        goto close;
                    }
                    isWaiting = true;
                    previous = 0;
                } else {
                    pad = (PadInfo*)scePad_AddDevice(&info, device->report, true);
                    if (!pad) {
                        if (scePad_SendControlReport(device->file, true)) {
                            GetLastError();
                            goto close;
                        }
                        hasPad = false;
                        isWaiting = true;
                        previous = 0;
                    } else {
                        hasPad = true;
                        crt_memset(report, 0, featureSize);
                        report[0] = 0xA3;  // the firmware report
                        if (!GetFeature(device->file, report, 0x31))
                            goto close;
                        if (scePad_LockDeviceTable() == 0) {
                            scePad_StoreFirmwareInfo(pad, report);
                            scePad_UnlockDeviceTable();
                        }
                        if (pad->firmwareVersion < kMinFirmwareVersion) {
                            scePad_SendControlReport(pad->file, pad->isClosed);
                            isWaiting = true;
                            SleepAMoment();
                            continue;
                        }
                        Calibration calibration = {};
                        crt_memset(report, 0, featureSize);
                        report[0] = 2;  // the calibration report
                        if (!GetFeature(device->file, report, 0x25))
                            goto close;
                        pad_ReadCalibration(&calibration, report, true);
                        if (crt_libpadCreateDevice(pad->handle, pad->versionNumber, pad->serialNumber, pad->firmwareDate, 0, &calibration, true) < 0)
                            goto close;
                        previous = 0;
                    }
                }
            }
            if (g_bPadFirstEnumerationActive && isFirstAdapter) {
                ForgetFirstAdapter(device->handle);
                isFirstAdapter = false;
            }
            SleepAMoment();
        } while (scePad_IsInitialized());
    }

close:
    if (g_bPadFirstEnumerationActive && isFirstAdapter)
        ForgetFirstAdapter(device->handle);
    if (input)
        pad::Free(input);
    if (secondBlock)
        pad::Free(secondBlock);
    if (valueCaps)
        pad::Free(valueCaps);
    HidD_FreePreparsedData_b9436(preparsedData);
    if (hasPad)
        LetPadGo(pad, false);
    ForgetPad(device);
    if (g_bPadReadThreadsAllowed)
        ForgetThread(thread);
    _endthread();
}
