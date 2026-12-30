// name: scePad_GetBluetoothAddress_Feature0x12  // src: GUESS (confidence: low) (asks the controller for feature report 0x12 and copies 6 bytes in reverse order)
// Executes command 0x12 on the device handle from sub_140ea47c0 and byte-swaps 6 bytes into a2.
#include <stdint.h>

namespace {
// Struct_140ea30f0_dev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ea30f0_dev {
    unsigned char _pad_0[0x8];
    int handle;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140ea30f0_dev) == 0x10, "Struct_140ea30f0_dev layout");
}

extern "C" char* FindEntryById(void* id, bool requireActive);  // 140ea47c0
extern "C" long long libScePad_GetFeatureReport(int handle, void* report, unsigned short size);  // 140ea60f0

namespace {
struct CmdBuf {
    uint8_t bytes[0x40];
};
}

extern "C" uint32_t sub_140ea30f0(void* deviceId /* src: GUESS (medium) */, uint8_t* outBytes /* src: GUESS (medium) */) {
    Struct_140ea30f0_dev* dev = (Struct_140ea30f0_dev*)FindEntryById(deviceId, true);
    if (!dev)
        return 0x80920007u;

    CmdBuf buf = {};
    buf.bytes[0] = 0x12;

    if ((uint32_t)libScePad_GetFeatureReport(dev->handle, &buf, 0x10))
        return 0x809200FFu;

    *(uint64_t*)outBytes = 0;
    outBytes[0] = buf.bytes[0x0F];
    outBytes[1] = buf.bytes[0x0E];
    outBytes[2] = buf.bytes[0x0D];
    outBytes[3] = buf.bytes[0x0C];
    outBytes[4] = buf.bytes[0x0B];
    outBytes[5] = buf.bytes[0x0A];
    return 0;
}
