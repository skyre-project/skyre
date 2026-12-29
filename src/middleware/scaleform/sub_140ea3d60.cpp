// name: _libpadCreateDevice  // src: GUESS (confidence: medium) (FO4_PDB lists _libpadCreateDevice in the same libScePad beside _libpadDeleteDevice 140ea4000, whose table of four 0x23B8-byte pads this fills; not matched by bytes)
// sub_140ea3d60: registers a pad in libScePad's table of four. A pad that is there already (same handle) only gets its
// connection and version anew. Else the first free entry is cleared and filled: the handle, the version, the 0x30 bytes of
// the firmware report, the connection; with `setUpMotion` the motion sensors are reset and calibrated from the calibration
// report; the report timing follows the firmware version. The entry keeps a few fields across the clearing and counts how
// often it was taken. Tells the library's listeners (140ea4520). 0, or 0x80010001 when the library's lock fails, or
// 0x8001002D when all four entries are taken.
#include <stddef.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {

struct Calibration;  // the pad's calibration (140ea9b20): 18 numbers of two bytes

struct MotionLimits {  // what 140eac030 takes; src: GUESS (low) (the calibration numbers it gets)
    short gyroPitchBias;                // 00
    short gyroYawBias;                  // 02
    short gyroRollBias;                 // 04
    short gyroPitchPlus;                // 06
    short gyroYawPlus;                  // 08
    short gyroRollPlus;                 // 0A
    short gyroSpeedPlus;                // 0C
    short gyroSpeedMinus;               // 0E
};
static_assert(sizeof(MotionLimits) == 0x10, "MotionLimits layout");

constexpr int kFirmwareInfoSize = 0x30;

struct Pad {  // an entry of DAT_143276910; src: GUESS (medium) (what this function and 140ea4000 do with it)
    bool isUsed;                                    // 0000
    unsigned char timesTaken;                       // 0001  counts up each time the entry is taken; kept
    unsigned char pad0002[2];                       // 0002
    unsigned unk0004;                               // 0004  kept
    int handle;                                     // 0008
    unsigned unk000C;                               // 000C  kept
    unsigned versionNumber;                         // 0010
    unsigned char firmwareInfo[kFirmwareInfoSize];  // 0014  from the firmware report
    int isByRadio;                                  // 0044
    unsigned unk0048;                               // 0048  kept
    unsigned char unk004C[0x38];                    // 004C
    unsigned char motion[0x94];                     // 0084  the motion filter (140eabfd0, 140eac030)
    unsigned char unk0118[0x10];                    // 0118  (140ea4bd0)
    int unk0128;                                    // 0128
    unsigned reportInterval;                        // 012C  src: GUESS (low)
    unsigned reportTiming;                          // 0130  src: GUESS (low)
    unsigned short unk0134;                         // 0134
    unsigned char unk0136[0x227A];                  // 0136
    unsigned unk23B0;                               // 23B0  kept
    unsigned pad23B4;                               // 23B4
};
static_assert(sizeof(Pad) == 0x23B8, "Pad layout");
static_assert(offsetof(Pad, isByRadio) == 0x44 && offsetof(Pad, motion) == 0x84 && offsetof(Pad, unk0134) == 0x134, "Pad layout");

constexpr int kMaxPads = 4;
constexpr int kErrorLock = (int)0x80010001;
constexpr int kErrorNoFreePad = (int)0x8001002D;
constexpr unsigned short kNewFirmware = 0x2250;  // the firmware version in the report (its bytes 0x22-0x23)

__forceinline unsigned short FirmwareVersion(const Pad& pad) { return *(const unsigned short*)&pad.firmwareInfo[0x22]; }

}  // namespace

extern "C" char DAT_143276910[];  // the pads: Pad[kMaxPads]
extern "C" void* crt_memset(void* to, int value, size_t size);  // 1415a97f8: memset
static __forceinline Pad* Pads() { return (Pad*)g_scePad_StoreInputState_data; }
extern "C" int libpadGiantLock(void);  // 140ea4a00: _libpadGiantLock: 0 if the lock was taken
extern "C" void libpadGiantUnlock(void);  // 140ea4a30: _libpadGiantUnlock
extern "C" void scePad_SendStartReports(Pad* pad);  // 140ea4520: tells the listeners about the pad
extern "C" void sub_140ea4bd0(void* block);
extern "C" int pad_SetSensorCalibration(Pad* pad, const Calibration* calibration);  // 140ea4de0: pad::SetSensorCalibration
extern "C" void* gbeInit(void* motion);  // 140eabfd0: resets the motion filter
extern "C" void sub_140eac030(void* motion, const MotionLimits* limits);

extern "C" int sub_140ea3d60(int handle /* src: GUESS (high) */, unsigned versionNumber /* src: GUESS (high) */, const char* unused /* src: GUESS (high) (not read) */,
                             const unsigned char* firmwareInfo /* src: GUESS (medium) */, int isByRadio /* src: GUESS (high) */,
                             const Calibration* calibration /* src: GUESS (medium) */, bool setUpMotion /* src: GUESS (medium) */) {
    (void)unused;
    if (libpadGiantLock()) return kErrorLock;

    for (Pad* pad = Pads(); pad < Pads() + kMaxPads; ++pad) {
        if (pad->isUsed == 1 && pad->handle == handle) {
            pad->isByRadio = isByRadio;
            pad->versionNumber = versionNumber;
            scePad_SendStartReports(pad);
            libpadGiantUnlock();
            return 0;
        }
    }
    Pad* pad = Pads();
    for (; pad < Pads() + kMaxPads; ++pad) {
        if (pad->isUsed == 0) break;
    }
    if (pad >= Pads() + kMaxPads) {
        libpadGiantUnlock();
        return kErrorNoFreePad;
    }

    const unsigned unk0004 = pad->unk0004;
    const unsigned unk23B0 = pad->unk23B0;
    const unsigned char timesTaken = pad->timesTaken;
    const unsigned unk000C = pad->unk000C;
    const unsigned unk0048 = pad->unk0048;
    crt_memset(pad, 0, sizeof(Pad));
    pad->handle = handle;
    pad->versionNumber = versionNumber;
    memcpy_s(pad->firmwareInfo, kFirmwareInfoSize, firmwareInfo, kFirmwareInfoSize);
    pad->isByRadio = isByRadio;
    if (setUpMotion == 1) {
        sub_140ea4bd0(pad->unk0118);
        pad->unk0128 = 0;
        pad_SetSensorCalibration(pad, calibration);
        gbeInit(pad->motion);
        const short* numbers = (const short*)calibration;
        MotionLimits limits = {};
        limits.gyroPitchBias = numbers[0];
        limits.gyroYawBias = numbers[1];
        limits.gyroRollBias = numbers[2];
        limits.gyroPitchPlus = numbers[3];
        limits.gyroYawPlus = numbers[5];
        limits.gyroRollPlus = numbers[7];
        limits.gyroSpeedPlus = numbers[9];
        limits.gyroSpeedMinus = numbers[10];
        sub_140eac030(pad->motion, &limits);
    }
    if (FirmwareVersion(*pad) >= kNewFirmware) {
        pad->reportInterval = 0x1186;
        pad->reportTiming = 0x3AE0780;
    } else {
        pad->reportInterval = 0x107C;
        pad->reportTiming = 0x2F20780;
    }
    pad->unk0004 = unk0004;
    pad->unk000C = unk000C;
    pad->unk0134 = 0x0D0D;
    pad->timesTaken = timesTaken + 1;
    pad->unk23B0 = unk23B0;
    pad->unk0048 = unk0048;
    pad->isUsed = 1;
    scePad_SendStartReports(pad);
    libpadGiantUnlock();
    return 0;
}
