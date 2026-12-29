// name: libScePad::GetFeatureReport  // src: GUESS (confidence: medium) (passes a buffer to HidD_GetFeature; 140ea5cf0 does the same with HidD_SetFeature)
// Asks a pad for one of its feature reports. The first byte of `report` is its number. Returns 0 or an error.
#include "sce_pad_hid.h"
#include "global_names.h"

extern "C" bool libScePad_HasWrongChecksum(unsigned char header, const void* report, unsigned size);  // 140ea4b20: is the checksum wrong?

static __forceinline HANDLE FileOfDevice(int handle) {
    for (int i = 0; i < pad::kMaxDevices; ++i) {
        if (g_PadDevices[i].report && g_PadDevices[i].handle == handle)
            return g_PadDevices[i].file;
    }
    return nullptr;
}

extern "C" unsigned sub_140ea60f0(int handle, void* report, unsigned short size) {
    constexpr unsigned char kFeatureReportHeader = 0xA3;  // belongs to the checksum
    const HANDLE file = FileOfDevice(handle);
    return pad::WithCapabilities(file, [=](const pad::HidCapabilities& capabilities) -> unsigned {
        if (capabilities.featureReportSize < size)
            return pad::kReportTooSmall;
        void* buffer = pad::Allocate(capabilities.featureReportSize);
        if (!buffer)
            return pad::kOutOfMemory;
        const bool isByRadio = capabilities.IsByRadio();
        crt_memset(buffer, 0, capabilities.featureReportSize);
        crt_memcpy(buffer, report, size);

        const bool isReceived = HidD_GetFeature_b943c(file, buffer, size) != 0;
        unsigned status = isReceived ? 0 : pad::kDeviceError;
        GetLastError();  // nobody looks at it
        if (isReceived) {
            if (isByRadio && libScePad_HasWrongChecksum(kFeatureReportHeader, buffer, size)) {
                status = pad::kDeviceError;
            } else {
                crt_memset(report, 0, size);
                crt_memcpy(report, buffer, size);
            }
        }
        pad::Free(buffer);
        return status;
    });
}
