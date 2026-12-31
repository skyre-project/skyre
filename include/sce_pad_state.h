// sce_pad_state.h -- what the DualShock 4 pad library (libScePad) knows of each pad: who has opened it, how it is connected,
// its last input reports, what is to be sent to it and how its motion sensors are read.
// Names without a source: src: GUESS (confidence: medium) (what the functions of the library do with the field)
#pragma once
#include <stddef.h>

namespace pad {

struct Vector3 {
    float x, y, z;
};
struct Quaternion {
    float x, y, z, w;
};

struct Colour {
    unsigned char red;
    unsigned char green;
    unsigned char blue;
    unsigned char unk03;
};

struct OutputReport {            // report 5 of the pad
    unsigned char id;            // 00
    unsigned char changes;       // 01  OutputChanges
    unsigned char unk02;         // 02  3 in the last report before a pad is closed
    unsigned char unk03;         // 03
    unsigned char smallMotor;    // 04
    unsigned char largeMotor;    // 05
    unsigned char red;           // 06
    unsigned char green;         // 07
    unsigned char blue;          // 08
    unsigned char flashOn;       // 09  src: GUESS (low) (how long the light is on, as users of the pad document it)
    unsigned char flashOff;      // 0A  src: GUESS (low)
    unsigned char unk0B[8];      // 0B
    unsigned char leftVolume;    // 13  of the headset
    unsigned char rightVolume;   // 14
    unsigned char microphoneVolume;  // 15
    unsigned char speakerVolume;  // 16
    unsigned char unk17[9];      // 17
};
static_assert(sizeof(OutputReport) == 0x20 && offsetof(OutputReport, speakerVolume) == 0x16, "OutputReport layout");
enum OutputChanges : unsigned char {
    kChangesMotors = 1,
    kChangesColour = 2,
    kChangesHeadsetVolume = 0x30,
    kChangesMicrophoneVolume = 0x40,
    kChangesSpeakerVolume = 0x80,
};
constexpr unsigned char kOutputReportId = 5;

struct InputData {                     // what pad::ReadInputReport (140ea9830) makes of a report
    unsigned long long time;           // 00  microseconds
    unsigned char counter;             // 08
    unsigned char battery;             // 09
    unsigned char unk0A[2];            // 0A
    unsigned buttons;                  // 0C
    unsigned char leftX;               // 10
    unsigned char leftY;               // 11
    unsigned char rightX;              // 12
    unsigned char rightY;              // 13
    unsigned char l2;                  // 14
    unsigned char r2;                  // 15
    unsigned short deviceTime;         // 16  the clock of the pad
    unsigned char unk18;               // 18
    unsigned char unk19;               // 19
    short angularSpeed[3];             // 1A
    short acceleration[3];             // 20
    unsigned char unk26;               // 26
    signed char touchIds[2];           // 27  negative: no finger there
    struct Position {
        unsigned short x, y;
    } touchPositions[2];               // 2A
};
static_assert(sizeof(InputData) == 0x38 && offsetof(InputData, buttons) == 0x0C && offsetof(InputData, angularSpeed) == 0x1A &&
                  offsetof(InputData, touchPositions) == 0x2A,
              "InputData layout");

struct Sample {                        // the state of a pad after one report
    unsigned long long time;           // 00  microseconds
    unsigned char unk08[4];            // 08
    unsigned buttons;                  // 0C
    unsigned char leftX;               // 10
    unsigned char leftY;               // 11
    unsigned char rightX;              // 12
    unsigned char rightY;              // 13
    unsigned char l2;                  // 14
    unsigned char r2;                  // 15
    unsigned char counter;             // 16
    unsigned char unk17;               // 17
    unsigned char unk18;               // 18
    unsigned char touchCount;          // 19
    struct Touch {
        unsigned char id;              // 00
        unsigned short x, y;           // 02
    } touches[9];                      // 1A  at most two are used; the number is that of the free room
    unsigned short deviceTime;         // 50
    Vector3 angularSpeed;              // 54
    Vector3 acceleration;              // 60
    unsigned char unk6C;               // 6C
    Quaternion orientation;            // 70
    unsigned char battery;             // 80
};
static_assert(sizeof(Sample::Touch) == 6 && offsetof(Sample, touches) == 0x1A && offsetof(Sample, deviceTime) == 0x50 &&
                  offsetof(Sample, battery) == 0x80 && sizeof(Sample) == 0x88,
              "Sample layout");

// The motion sensor calibration of a pad, as its calibration report gives it.
struct Calibration {
    short gyroBias[3];                 // 00  around three axes
    short gyroRange[3][2];             // 06  the same axes: while the pad turns with the test speed, and the other way
    short testSpeed[2];                // 12  in degrees per second: forward, backward
    short accelRange[3][2];            // 16  what 1 g and -1 g give along three axes
    short unk22;                       // 22  the last number of the report
};
static_assert(sizeof(Calibration) == 0x24 && offsetof(Calibration, testSpeed) == 0x12, "Calibration layout");

struct FirmwareInfo {                  // from the firmware report (140ea9c90)
    char date[0x20];                   // 00
    unsigned short hardwareVersion;    // 20
    unsigned short firmwareVersion;    // 22
    char unk24[0xC];                   // 24
};
static_assert(sizeof(FirmwareInfo) == 0x30, "FirmwareInfo layout");

struct Resolution {
    unsigned short x, y;
};

struct Pad {
    bool isUsed;                       // 0000  a pad is connected here
    unsigned char connectedCount;      // 0001  how often a pad was connected here
    int handle;                        // 0004  what the program has got for it; 0: not opened
    int device;                        // 0008  pad::Device::handle
    int user;                          // 000C  1 to 4; 0: not opened
    int versionNumber;                 // 0010
    FirmwareInfo firmware;             // 0014
    int isByRadio;                     // 0044
    int motionFilter;                  // 0048  src: FO4_PDB (_libpadGetMotionFilter)
    bool isCalibrated;                 // 004C
    float gyroBias[3];                 // 0050
    float gyroScale[3];                // 005C  to radians per second
    float accelBias[3];                // 0068
    float accelScale[3];               // 0074  to g
    float unk80;                       // 0080
    unsigned char motion[0x94];        // 0084  the motion filter (140eabfd0, 140eac030, 140eac180)
    Quaternion orientation;            // 0118
    unsigned updateCounter;            // 0128  src: FO4_PDB (_libpadSetUpdateCounter); counts the first ten reports
    unsigned touchPadDensity;          // 012C  dots in a millimetre, times 100
    Resolution touchPadResolution;     // 0130  1920 by 942, or by 754 with an old firmware
    unsigned char leftDeadZone;        // 0134  of the stick
    unsigned char rightDeadZone;       // 0135
    int sampleCount;                   // 0138
    int oldestSample;                  // 013C
    int nextSample;                    // 0140
    Sample* latestSample;              // 0148  null until the first report
    Sample samples[64];                // 0150
    OutputReport reports[2];           // 2350
    OutputReport* sentReport;          // 2390  null if none is on its way
    OutputReport* waitingReport;       // 2398
    bool isVibrating;                  // 23A0
    unsigned long long vibratesSince;  // 23A8  microseconds
    Colour colour;                     // 23B0  of the light

    __forceinline OutputReport* OtherReport(const OutputReport* report) { return report == &reports[0] ? &reports[1] : &reports[0]; }
};
static_assert(sizeof(Pad) == 0x23B8 && offsetof(Pad, motionFilter) == 0x48 && offsetof(Pad, motion) == 0x84 &&
                  offsetof(Pad, updateCounter) == 0x128 && offsetof(Pad, latestSample) == 0x148 && offsetof(Pad, reports) == 0x2350 &&
                  offsetof(Pad, vibratesSince) == 0x23A8 && offsetof(Pad, colour) == 0x23B0,
              "Pad layout");
constexpr int kMaxPads = 4;

// What scePadReadState tells the program about a pad.
struct State {
    unsigned buttons;                  // 00
    unsigned char leftX;               // 04  at rest 0x80, as the next three
    unsigned char leftY;               // 05
    unsigned char rightX;              // 06
    unsigned char rightY;              // 07
    unsigned char l2;                  // 08
    unsigned char r2;                  // 09
    unsigned char unk0A[2];            // 0A
    Quaternion orientation;            // 0C
    Vector3 acceleration;              // 1C
    Vector3 angularSpeed;              // 28
    unsigned char touchCount;          // 34
    unsigned char unk35[7];            // 35
    struct Touch {
        unsigned short x, y;           // 00
        unsigned char id;              // 04
        unsigned char unk05[3];        // 05
    } touches[2];                      // 3C
    bool isConnected;                  // 4C
    unsigned long long time;           // 50  microseconds
    unsigned char unk58[0x10];         // 58
    unsigned char connectedCount;      // 68
    unsigned char unk69[0xF];          // 69
};
static_assert(sizeof(State) == 0x78 && offsetof(State, touches) == 0x3C && offsetof(State, time) == 0x50, "State layout");

// What scePadGetControllerInformation tells the program about a pad.
struct Information {
    float touchPadDensity;             // 00  dots in a millimetre
    Resolution touchPadResolution;     // 04
    unsigned char leftDeadZone;        // 08
    unsigned char rightDeadZone;       // 09
    unsigned char connectionType;      // 0A  src: GUESS (low) (always 0)
    unsigned char connectedCount;      // 0B
    bool isConnected;                  // 0C
    unsigned char unk0D[0xF];          // 0D
};
static_assert(sizeof(Information) == 0x1C, "Information layout");

using ReportSent = void (*)(int unused0, long long unused1, int device);  // called when a report has gone to the pad

}  // namespace pad

extern "C" pad::Pad DAT_143276910[pad::kMaxPads];  // the pads

extern "C" pad::Pad* FindEntryById(int handle, bool onlyUsed);  // 140ea47c0
extern "C" pad::Pad* getDeviceByDeviceId(int device);  // 140ea4790
extern "C" pad::Pad* fk09_FindEntryByKey(int user);  // 140ea47f0
extern "C" int scePad_FindHandle(int handle, pad::Pad** found, bool onlyUsed);  // 140ea4380: 0 or pad::kNoDevice
extern "C" void scePad_FinishOutputReport(int unused0, long long unused1, int device);  // 140ea3a10: sends the report that waits
extern "C" int scePad_QueueOutputReport(int device, const pad::OutputReport* report, unsigned short size, pad::ReportSent whenSent);  // 140ea67c0
extern "C" int scePad_WriteOutputReport(int device, const void* report, unsigned short size);  // 140ea6580
extern "C" int pad_SetSensorCalibration(pad::Pad* pad, pad::Calibration* calibration);  // 140ea4de0: 0, or an error if it cannot be right
extern "C" void scePad_SendStartReports(pad::Pad* pad);  // 140ea4520
extern "C" unsigned crt_libpadResetAccl(pad::Vector3* acceleration);  // 140ea4bb0: 1 g upwards
extern "C" unsigned sub_140ea4bc0(pad::Vector3* angularSpeed);  // to 0
extern "C" unsigned sub_140ea4bd0(pad::Quaternion* orientation);  // to no turn
