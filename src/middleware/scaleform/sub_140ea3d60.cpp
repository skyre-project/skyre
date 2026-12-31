// name: _libpadCreateDevice  // src: GUESS (confidence: medium) (FO4_PDB lists _libpadCreateDevice in the same libScePad beside _libpadDeleteDevice 140ea4000, whose table of four 0x23B8-byte pads this fills; not matched by bytes)
// A pad has been connected: gives it one of the four places. If the device has a place already, only its connection and version
// are set anew. Else the first free place is cleared and filled; what belongs to the user who has opened it stays.
// Returns 0, or an error if the lock fails or all places are taken.
#include <string.h>
#include "sce_pad_state.h"
#include "global_names.h"  // global names

namespace {
struct MotionLimits {  // what 140eac030 takes; src: GUESS (low) (the calibration numbers it gets)
    short gyroBias[3];                  // 00
    short gyroRange[3];                 // 06
    short testSpeed[2];                 // 0C
};
static_assert(sizeof(MotionLimits) == 0x10, "MotionLimits layout");
}  // namespace

extern "C" int libpadGiantLock(void);  // 140ea4a00
extern "C" void libpadGiantUnlock(void);  // 140ea4a30
extern "C" void* crt_memset(void* destination, int value, size_t byteCount);  // 1415a97f8
extern "C" void* gbeInit(void* motion);  // 140eabfd0: resets the motion filter
extern "C" void sub_140eac030(void* motion, const MotionLimits* limits);

extern "C" int sub_140ea3d60(int device /* src: GUESS (high) */, int versionNumber /* src: GUESS (high) */, const char* /* serialNumber, not used */,
                             const pad::FirmwareInfo* firmware /* src: GUESS (medium) */, int isByRadio /* src: GUESS (high) */,
                             pad::Calibration* calibration /* src: GUESS (medium) */, bool setUpMotion /* src: GUESS (medium) */) {
    constexpr int kErrorLock = (int)0x80010001;
    constexpr int kErrorNoFreePad = (int)0x8001002D;
    constexpr unsigned short kNewFirmware = 0x2250;
    if (libpadGiantLock() != 0)
        return kErrorLock;

    for (int i = 0; i < pad::kMaxPads; ++i) {
        pad::Pad* const pad = &g_scePad_StoreInputState_data[i];
        if (pad->isUsed == true && pad->device == device) {
            pad->isByRadio = isByRadio;
            pad->versionNumber = versionNumber;
            scePad_SendStartReports(pad);
            libpadGiantUnlock();
            return 0;
        }
    }
    for (int i = 0; i < pad::kMaxPads; ++i) {
        pad::Pad* const pad = &g_scePad_StoreInputState_data[i];
        if (pad->isUsed)
            continue;
        const int handle = pad->handle;
        const pad::Colour colour = pad->colour;
        const unsigned char connectedCount = pad->connectedCount;
        const int user = pad->user;
        const int motionFilter = pad->motionFilter;
        crt_memset(pad, 0, sizeof(*pad));
        pad->device = device;
        pad->versionNumber = versionNumber;
        memcpy_s(&pad->firmware, sizeof(pad->firmware), firmware, sizeof(*firmware));
        pad->isByRadio = isByRadio;
        if (setUpMotion == true) {
            sub_140ea4bd0(&pad->orientation);
            pad->updateCounter = 0;
            pad_SetSensorCalibration(pad, calibration);
            gbeInit(pad->motion);
            MotionLimits limits;
            memset(&limits, 0, sizeof(limits));
            limits.gyroBias[0] = calibration->gyroBias[0];
            limits.gyroBias[1] = calibration->gyroBias[1];
            limits.gyroBias[2] = calibration->gyroBias[2];
            limits.gyroRange[0] = calibration->gyroRange[0][0];
            limits.gyroRange[1] = calibration->gyroRange[1][0];
            limits.gyroRange[2] = calibration->gyroRange[2][0];
            limits.testSpeed[0] = calibration->testSpeed[0];
            limits.testSpeed[1] = calibration->testSpeed[1];
            sub_140eac030(pad->motion, &limits);
        }
        if (pad->firmware.firmwareVersion >= kNewFirmware) {
            pad->touchPadDensity = 4486;
            pad->touchPadResolution = {1920, 942};
        } else {
            pad->touchPadDensity = 4220;
            pad->touchPadResolution = {1920, 754};
        }
        pad->handle = handle;
        pad->user = user;
        pad->leftDeadZone = 13;
        pad->rightDeadZone = 13;
        pad->connectedCount = connectedCount + 1;
        pad->colour = colour;
        pad->motionFilter = motionFilter;
        pad->isUsed = true;
        scePad_SendStartReports(pad);
        libpadGiantUnlock();
        return 0;
    }
    libpadGiantUnlock();
    return kErrorNoFreePad;
}
