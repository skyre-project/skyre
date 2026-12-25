// sce_pad_devices.h -- how the DualShock 4 pad library (libScePad) keeps the pads that it has opened. All names:
// src: GUESS (confidence: medium) (what the functions do with the fields)
#pragma once
#include <stddef.h>
#include <stdlib.h>

namespace pad {

constexpr int kAddressSize = 6;

struct Device {
    void* report;                         // 00  a block for the data that the pad sends; null if the entry is free
    int handle;                           // 08
    unsigned unk0C;                       // 0C
    void* file;                           // 10
    void* thread;                         // 18  reads the file
    unsigned short vendorId;              // 20
    unsigned short productId;             // 22
    unsigned versionNumber;               // 24
    bool isClosed;                        // 28  the file is closed already
    unsigned char address[kAddressSize];  // 29  the Bluetooth address, all 0 if unknown
    bool hasOtherPath;                    // 2F  the pad is connected in a second way, too
    char unk30[0x1B8];                    // 30
};
static_assert(sizeof(Device) == 0x1E8 && offsetof(Device, address) == 0x29, "layout");
constexpr int kMaxDevices = 8;

// The second way to a pad that is connected with a cable and by radio.
struct OtherPath {
    bool isPresent;                       // 00  seen when the devices were listed last
    unsigned char address[kAddressSize];  // 01
    wchar_t* path;                        // 08  null if the entry is free
};
static_assert(sizeof(OtherPath) == 0x10, "layout");
constexpr int kMaxOtherPaths = 4;

__forceinline bool IsKnownAddress(const unsigned char* address) {
    for (int i = 0; i < kAddressSize; ++i) {
        if (address[i] != 0)
            return true;
    }
    return false;
}
__forceinline bool IsSameAddress(const unsigned char* left, const unsigned char* right) {
    for (int i = 0; i < kAddressSize; ++i) {
        if (left[i] != right[i])
            return false;
    }
    return true;
}

}  // namespace pad

extern "C" pad::Device DAT_14327f870[];     // kMaxDevices
extern "C" pad::OtherPath DAT_1432807f0[];  // kMaxOtherPaths
extern "C" bool DAT_14327f862;              // the library runs threads
extern "C" void* (*DAT_143280d98)(size_t size);  // the program's own malloc, or null
extern "C" void (*DAT_143280d90)(void* block);   // and free

extern "C" int scePad_LockDeviceTable(void);  // 140ea49b0: locks the devices; 0 if that worked
extern "C" void scePad_UnlockDeviceTable(void);  // 140ea49e0: and unlocks them
extern "C" bool scePad_IsSupportedDevice(unsigned short vendorId, unsigned short productId, unsigned versionNumber);  // 140ea4850: a pad of this kind?

namespace pad {

__forceinline void* Allocate(size_t size) { return DAT_143280d98 ? DAT_143280d98(size) : malloc(size); }
__forceinline void Free(void* block) {
    if (DAT_143280d90)
        DAT_143280d90(block);
    else
        free(block);
}

}  // namespace pad
