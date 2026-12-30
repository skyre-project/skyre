// name: scePad_WriteOutputReport  // src: GUESS (confidence: medium) (makes the output report for USB or Bluetooth and writes it to the device)
// Looks up a HID device slot by id, builds an output report from a2/a3, and writes it with WriteFile.
#include <windows.h>
#include <stddef.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ea6580_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ea6580_p {
    unsigned char _pad_0[0x8];
    int deviceId;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* dev;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140ea6580_p) == 0x18, "Struct_140ea6580_p layout");
}

#pragma strict_gs_check(on)

extern "C" char DAT_14327f870[];
extern "C" char DAT_1432807b0[];
extern "C" void* DAT_143280d98;
extern "C" void* DAT_143280d90;

extern "C" __declspec(dllimport) void* malloc(size_t n);
extern "C" __declspec(dllimport) void free(void* p);

extern "C" unsigned char HidD_GetPreparsedData_b9430(void* h, void* ppd);  // 1415b9430
extern "C" unsigned int HidP_GetCaps_b9418(void* ppd, void* caps);  // 1415b9418
extern "C" void HidD_FreePreparsedData_b9436(void* ppd);  // 1415b9436
extern "C" void* crt_memset(void* d, int c, size_t n);  // 1415a97f8
extern "C" void* crt_memcpy(void* d, const void* s, size_t n);  // 1415a97ec
extern "C" unsigned int libScePad_ReportChecksum(unsigned char cmd, void* buf, unsigned int len);  // 140ea4ac0

namespace {
struct HidCapsLocal {
    unsigned short Usage;
    unsigned short UsagePage;
    unsigned short InputReportByteLength;
    unsigned short OutputReportByteLength;
    char rest[0x38];
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140ea6580(int deviceId /* src: GUESS (medium) */, char* src /* src: GUESS (medium) */, unsigned short size /* src: GUESS (medium) */) {
    Struct_140ea6580_p* p = (Struct_140ea6580_p*)g_PadDevices;
    while (!*(void**)p || p->deviceId != deviceId) {
        p = (Struct_140ea6580_p*)((__int64)p + 0x1e8);
        if ((__int64)p >= (__int64)g_PadDeviceThreads)
            return 0x8001002D;
    }
    void* dev = p->dev;
    if (!dev)
        return 0x8001002D;

    void* pd = 0;
    if (!HidD_GetPreparsedData_b9430(dev, &pd))
        return 0x8001002B;

    HidCapsLocal caps;
    crt_memset(&caps, 0, sizeof(caps));
    if (HidP_GetCaps_b9418(pd, &caps) == 0x110000) {
        unsigned int outLen = caps.OutputReportByteLength;
        unsigned int reportSize = size;
        unsigned int nbw = 0x4E;
        unsigned int writeStatus;
        if (outLen < (unsigned int)size) {
            writeStatus = 0x80010028;
        } else {
            char* buf;
            if (g_scePad_Shutdown_ptr)
                buf = (char*)((void* (*)(unsigned int))g_scePad_Shutdown_ptr)(outLen);
            else
                buf = (char*)malloc(outLen);
            if (buf) {
                crt_memset(buf, 0, outLen);
                if (outLen <= 0x20) {
                    crt_memcpy(buf, src, size);
                    buf[0] = 5;
                } else {
                    if (outLen < nbw)
                        goto fail;
                    *(unsigned short*)buf = 0xC011;
                    buf[2] = 0;
                    crt_memcpy(buf + 3, src + 1, size - 1);
                    *(unsigned int*)(buf + nbw - 4) = libScePad_ReportChecksum(0xA2, buf, nbw);
                }
                {
                    BOOL ok = WriteFile(dev, buf, outLen, (LPDWORD)&nbw, nullptr);
                    writeStatus = 0x8001002B;
                    if (ok)
                        writeStatus = 0;
                }
                if (g_scePad_Shutdown_data)
                    ((void (*)(void*))g_scePad_Shutdown_data)(buf);
                else
                    free(buf);
            } else {
                writeStatus = 0x80010004;
            }
        }
        HidD_FreePreparsedData_b9436(pd);
        if (!writeStatus)
            return reportSize;
        return writeStatus;
    }
fail:
    HidD_FreePreparsedData_b9436(pd);
    return 0x8001002B;
}
