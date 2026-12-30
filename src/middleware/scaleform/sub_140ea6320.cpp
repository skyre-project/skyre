// name: scePad_SetFeatureReport  // src: GUESS (confidence: medium) (sends a feature report to the device of a handle, over Bluetooth with a check number)
// Sends a HID feature report to the device matching handle a1, with optional Bluetooth CRC.
#include <windows.h>
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ea6320_cur: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140ea6320_cur {
    unsigned char _pad_0[0x8];
    int deviceId;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* hidHandle;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x1D0];
};
static_assert(sizeof(Struct_140ea6320_cur) == 0x1E8, "Struct_140ea6320_cur layout");
}

extern "C" char DAT_14327f870[];
extern "C" char DAT_1432807b0[];
extern "C" void* (*DAT_143280d98)(size_t);
extern "C" void (*DAT_143280d90)(void*);

extern "C" unsigned char HidD_GetPreparsedData_b9430(void* handle, void** preparsed);  // 1415b9430
extern "C" int HidP_GetCaps_b9418(void* preparsed, void* caps);  // 1415b9418
extern "C" unsigned char HidD_FreePreparsedData_b9436(void* preparsed);  // 1415b9436
extern "C" unsigned char HidD_SetFeature_b9442(void* handle, void* buf, unsigned long len);  // 1415b9442
extern "C" unsigned int libScePad_ReportChecksum(unsigned char seed, void* buf, unsigned int len);  // 140ea4ac0

namespace {
struct HidCaps {
    uint16_t Usage;
    uint16_t UsagePage;
    uint16_t InputReportByteLength;
    uint16_t OutputReportByteLength;
    uint16_t FeatureReportByteLength;
    uint16_t Reserved[17];
    uint16_t NumberLinkCollectionNodes;
    uint16_t NumberInputButtonCaps;
    uint16_t NumberInputValueCaps;
    uint16_t NumberInputDataIndices;
    uint16_t NumberOutputButtonCaps;
    uint16_t NumberOutputValueCaps;
    uint16_t NumberOutputDataIndices;
    uint16_t NumberFeatureButtonCaps;
    uint16_t NumberFeatureValueCaps;
    uint16_t NumberFeatureDataIndices;
};
}

extern "C" int sub_140ea6320(int deviceId /* src: GUESS (medium) */, const uint8_t* inputBytes /* src: GUESS (medium) */, uint16_t size /* src: GUESS (low) */) {
    Struct_140ea6320_cur* cur = (Struct_140ea6320_cur*)g_PadDevices;
    while (*(uint64_t*)cur == 0 || cur->deviceId != deviceId) {
        ++cur;
        if ((char*)cur >= g_PadDeviceThreads)
            return 0x8001002D;
    }

    void* handle = cur->hidHandle;
    if (!handle)
        return 0x8001002D;

    void* preparsed = nullptr;
    if (!HidD_GetPreparsedData_b9430(handle, &preparsed))
        return 0x8001002B;

    HidCaps caps;
    memset(&caps, 0, sizeof(caps));
    if (HidP_GetCaps_b9418(preparsed, &caps) != 0x110000) {
        HidD_FreePreparsedData_b9436(preparsed);
        return 0x8001002B;
    }

    uint32_t featLen = caps.FeatureReportByteLength;
    uint32_t reqLen = size;
    if (featLen < reqLen) {
        HidD_FreePreparsedData_b9436(preparsed);
        return 0x80010028;
    }

    uint8_t* buf = (uint8_t*)(g_scePad_Shutdown_ptr ? g_scePad_Shutdown_ptr(featLen) : malloc(featLen));
    if (!buf) {
        HidD_FreePreparsedData_b9436(preparsed);
        return 0x80010004;
    }

    bool isBt = caps.InputReportByteLength > 0x40;
    memset(buf, 0, featLen);
    memcpy(buf, inputBytes, size);

    if (isBt) {
        if (*inputBytes == 0xE0 || reqLen <= 4) {
            if (g_scePad_Shutdown_data)
                g_scePad_Shutdown_data(buf);
            else
                free(buf);
            HidD_FreePreparsedData_b9436(preparsed);
            return 0x8001002B;
        }
        *(uint32_t*)(buf + (reqLen - 4)) = libScePad_ReportChecksum(0x53, buf, reqLen);
    }

    int res = HidD_SetFeature_b9442(handle, buf, reqLen) ? 0 : 0x8001002B;
    GetLastError();
    if (g_scePad_Shutdown_data)
        g_scePad_Shutdown_data(buf);
    else
        free(buf);
    HidD_FreePreparsedData_b9436(preparsed);
    return res;
}
