// name: ScePad_SelectFeatureBits  // src: GUESS (confidence: low) (libScePad internal: two fields at +0x23B0 from the connection kind at +0xC)
// Sets the two feature masks that belong to a pad's kind of connection.
#include <stddef.h>

struct PadDevice {
    char unk0000[0xC];                  // 0000
    int connectionKind;                 // 000C  1 to 4; 0 = not connected
    char unk0010[0x23A0];               // 0010
    unsigned short featureMask;         // 23B0
    unsigned char secondMask;           // 23B2
};
static_assert(offsetof(PadDevice, featureMask) == 0x23B0, "PadDevice layout");
static_assert(offsetof(PadDevice, secondMask) == 0x23B2, "PadDevice layout");

extern "C" unsigned int sub_140ea4930(PadDevice* device) {
    const unsigned int kOk = 0;
    const unsigned int kNotSupported = 0x80010002;
    const unsigned int kNoDevice = 0x8001002D;
    static const struct {
        unsigned short featureMask;
        unsigned char secondMask;
    } kMasks[] = {{0, 0x40}, {0x40, 0}, {0x4000, 0}, {0x20, 0x20}};

    if (!device || device->connectionKind == 0)
        return kNoDevice;
    const unsigned int index = device->connectionKind - 1;
    if (index >= 4)
        return kNotSupported;
    device->featureMask = kMasks[index].featureMask;
    device->secondMask = kMasks[index].secondMask;
    return kOk;
}
