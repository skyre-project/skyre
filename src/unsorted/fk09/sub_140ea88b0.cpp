// name: ReadHidFeatureReport  // src: GUESS (confidence: medium) (wraps HidD preparsed-data and HidP caps calls, sends a 0x12/0xE5 feature report, copies reversed byt)
// sub_140ea88b0: read HID feature report (0x12 or 0xE5) and copy reversed bytes to output buffer
#include <windows.h>
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ea88b0_buf: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ea88b0_buf {
    unsigned char _pad_0[0x6];
    unsigned char unk06[0x2];  // 06  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ea88b0_buf) == 0x8, "Struct_140ea88b0_buf layout");
}

// Opaque_140ea88b0_preparsedData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ea88b0_preparsedData;

extern "C" void* crt_memset(void* dest, int Val, unsigned long long Size);  // 1415a97f8
extern "C" unsigned char HidD_GetPreparsedData_b9430(HANDLE HidDeviceObject, void** PreparsedData);  // 1415b9430
extern "C" unsigned char HidD_FreePreparsedData_b9436(void* PreparsedData);  // 1415b9436
extern "C" int HidP_GetCaps_b9418(void* PreparsedData, void* Capabilities);  // 1415b9418
extern "C" unsigned char HidD_GetFeature_b943c(HANDLE HidDeviceObject, void* ReportBuffer, unsigned long ReportBufferLength);  // 1415b943c

extern "C" void* (*DAT_143280d98)(size_t);
extern "C" void (*DAT_143280d90)(void*);

namespace {
struct HidpCaps {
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
}  // namespace

extern "C" unsigned int sub_140ea88b0(HANDLE HidDeviceObject, uint8_t* outBuf, uint8_t outLen, uint16_t reportLen) {
    Opaque_140ea88b0_preparsedData* preparsedData;
    HidpCaps caps;

    crt_memset(outBuf, 0, outLen);
    if (!HidDeviceObject)
        return 0;

    if (!HidD_GetPreparsedData_b9430(HidDeviceObject, (void**)&preparsedData))
        return 0x8001002Bu;

    memset(&caps, 0, sizeof(caps));
    if (HidP_GetCaps_b9418(preparsedData, &caps) != 0x110000) {
        HidD_FreePreparsedData_b9436(preparsedData);
        return 0x8001002Bu;
    }

    if (caps.FeatureReportByteLength < (unsigned int)reportLen) {
        HidD_FreePreparsedData_b9436(preparsedData);
        return 0x80010028u;
    }

    size_t featLen = caps.FeatureReportByteLength;
    Struct_140ea88b0_buf* buf;
    if (g_scePad_Shutdown_ptr)
        buf = (Struct_140ea88b0_buf*)g_scePad_Shutdown_ptr(featLen);
    else
        buf = (Struct_140ea88b0_buf*)malloc(featLen);

    if (!buf) {
        HidD_FreePreparsedData_b9436(preparsedData);
        return 0x80010004u;
    }

    if (caps.InputReportByteLength > 0x40u && outLen) {
        *outBuf = 0xFF;
        return 0;
    }

    crt_memset(buf, 0, featLen);
    ((uint8_t*)buf)[0] = (reportLen == 7) ? 0xE5 : 0x12;

    if (HidD_GetFeature_b943c(HidDeviceObject, buf, reportLen)) {
        if (outLen) {
            s64 i = 0;
            uint8_t* src = (uint8_t*)&buf->unk06;
            do {
                uint8_t b = *src--;
                outBuf[i++] = b;
            } while (i < (intptr_t)outLen);
        }
        if (g_scePad_Shutdown_data)
            g_scePad_Shutdown_data(buf);
        else
            free(buf);
        HidD_FreePreparsedData_b9436(preparsedData);
        return 0;
    }

    if (g_scePad_Shutdown_data)
        g_scePad_Shutdown_data(buf);
    else
        free(buf);
    GetLastError();
    HidD_FreePreparsedData_b9436(preparsedData);
    return 0x8001002Bu;
}
