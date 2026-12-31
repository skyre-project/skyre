#include "global_names.h"
// name: scePadReadState  // src: GUESS (confidence: medium) (checks library and handle and copies the last state of the controller into 0x78 bytes; the gamepad's Poll calls it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e7b860: translates the last report of the controller into the caller's PadState.
#include <stddef.h>
#include <stdint.h>

namespace {
struct Vector3 {
    float x, y, z;  // 00
};
struct Quaternion {
    float x, y, z, w;  // 00
};

struct Touch {
    uint16_t x;            // 00  src: GUESS (medium)
    uint16_t y;            // 02  src: GUESS (medium)
    uint8_t id;            // 04  src: GUESS (medium)
    unsigned char unk05[3];  // 05
};

// PadState: what the game sees of the controller. Three of its parts have functions that set them to rest: 140ea4bd0 the
// orientation (no turn), 140ea4bb0 the acceleration (1 upwards) and 140ea4bc0 the angular velocity (0).
struct PadState {
    uint32_t buttons;         // 00  src: GUESS (high)
    uint8_t leftStickX;       // 04  src: GUESS (high) (at rest 80, as the next three)
    uint8_t leftStickY;       // 05  src: GUESS (high)
    uint8_t rightStickX;      // 06  src: GUESS (high)
    uint8_t rightStickY;      // 07  src: GUESS (high)
    uint8_t leftTrigger;      // 08  src: GUESS (high)
    uint8_t rightTrigger;     // 09  src: GUESS (high)
    unsigned char unk0A[2];   // 0A
    Quaternion orientation;   // 0C  src: GUESS (high)
    Vector3 acceleration;     // 1C  src: GUESS (high)
    Vector3 angularVelocity;  // 28  src: GUESS (medium)
    uint8_t touchCount;       // 34  src: GUESS (high)
    unsigned char unk35[7];   // 35
    Touch touches[2];         // 3C  src: GUESS (high)
    bool isConnected;         // 4C  src: GUESS (medium)
    uint64_t timestamp;       // 50  src: GUESS (medium)
    unsigned char unk58[0x10];  // 58
    uint8_t connectedCount;   // 68  src: GUESS (low)
    unsigned char unk69[0xF];  // 69
};
static_assert(sizeof(PadState) == 0x78, "PadState layout");

#pragma pack(push, 1)
struct ReportedTouch {
    uint8_t id;   // 00  src: GUESS (medium)
    uint8_t unk01;  // 01
    uint16_t x;   // 02  src: GUESS (medium)
    uint16_t y;   // 04  src: GUESS (medium)
};
#pragma pack(pop)

struct PadReport {
    uint64_t timestamp;       // 00  src: GUESS (medium)
    unsigned char unk08[4];   // 08
    uint32_t buttons;         // 0C  src: GUESS (high)
    uint8_t leftStickX;       // 10  src: GUESS (high)
    uint8_t leftStickY;       // 11  src: GUESS (high)
    uint8_t rightStickX;      // 12  src: GUESS (high)
    uint8_t rightStickY;      // 13  src: GUESS (high)
    uint8_t leftTrigger;      // 14  src: GUESS (high)
    uint8_t rightTrigger;     // 15  src: GUESS (high)
    unsigned char unk16[3];   // 16
    uint8_t touchCount;       // 19  src: GUESS (high)
    ReportedTouch touches[2];  // 1A  src: GUESS (high)
    unsigned char unk26[0x2E];  // 26
    Vector3 angularVelocity;  // 54  src: GUESS (medium)
    Vector3 acceleration;     // 60  src: GUESS (high)
    unsigned char unk6C[4];   // 6C
    Quaternion orientation;   // 70  src: GUESS (high)
};
static_assert(sizeof(PadReport) == 0x80, "PadReport layout");

struct Pad {
    unsigned char unk00;        // 00
    uint8_t connectedCount;     // 01  src: GUESS (low)
    unsigned char unk02[0x4A];  // 02
    uint8_t hasMotionSensor;    // 4C  src: GUESS (low)
    unsigned char unk4D[0xFB];  // 4D
    PadReport* report;          // 148  src: GUESS (medium)
};
static_assert(offsetof(Pad, report) == 0x148, "Pad layout");

enum {
    kError_InvalidArgument = 0x80920001,  // src: GUESS (medium)
    kError_InvalidHandle = 0x80920003,    // src: GUESS (medium)
    kError_NotInitialized = 0x80920005,   // src: GUESS (medium)
    kError_Fatal = 0x809200FF,            // src: GUESS (low)
};
enum { kMotionFilter_Motion = 8 };  // src: GUESS (low)
constexpr uint32_t kReservedButtons = 0x10001;  // src: GUESS (low)
}  // namespace

extern "C" char DAT_1432768f6;
extern "C" unsigned int libpadGiantLock();  // 140ea4a00
extern "C" int crt_libpadCheckValidHandle(unsigned int handle);  // 140ea3c80
extern "C" void sub_140e7b090(PadState* state);  // sets it to rest
extern "C" unsigned int scePad_FindHandle(unsigned int id, Pad** out, bool b);  // 140ea4380
extern "C" void crt_libpadGetMotionFilter(unsigned int handle, int* out);  // 140ea4b80
extern "C" bool GetGlobal_a5f30();  // 140ea5f30
extern "C" void libpadGiantUnlock();  // 140ea4a30
extern "C" unsigned int crt_libpadResetAccl(Vector3* acceleration);  // 140ea4bb0
extern "C" unsigned int sub_140ea4bc0(Vector3* angularVelocity);
extern "C" unsigned int sub_140ea4bd0(Quaternion* orientation);

extern "C" unsigned int sub_140e7b860(unsigned int handle /* src: GUESS (medium) */, PadState* state /* src: GUESS (medium) */) {
    if (!g_bScePadInitialized)
        return kError_NotInitialized;
    if (!state)
        return kError_InvalidArgument;
    if (libpadGiantLock())
        return kError_Fatal;
    if (crt_libpadCheckValidHandle(handle) < 0) {
        libpadGiantUnlock();
        return kError_InvalidHandle;
    }

    sub_140e7b090(state);
    Pad* pad;
    if (!scePad_FindHandle(handle, &pad, true)) {
        int motionFilter;
        crt_libpadGetMotionFilter(handle, &motionFilter);
        if (pad->report) {
            const bool allButtons = GetGlobal_a5f30();
            state->buttons = allButtons ? pad->report->buttons : pad->report->buttons & ~kReservedButtons;
            state->leftStickX = pad->report->leftStickX;
            state->leftStickY = pad->report->leftStickY;
            state->rightStickX = pad->report->rightStickX;
            state->rightStickY = pad->report->rightStickY;
            state->rightTrigger = pad->report->rightTrigger;
            state->leftTrigger = pad->report->leftTrigger;
            if (pad->hasMotionSensor == 1 && (motionFilter & kMotionFilter_Motion) != 0) {
                state->orientation = pad->report->orientation;
                state->acceleration.x = pad->report->acceleration.x;
                state->acceleration.y = pad->report->acceleration.y;
                state->acceleration.z = pad->report->acceleration.z;
                state->angularVelocity.x = pad->report->angularVelocity.x;
                state->angularVelocity.y = pad->report->angularVelocity.y;
                state->angularVelocity.z = pad->report->angularVelocity.z;
            } else {
                sub_140ea4bd0(&state->orientation);
                crt_libpadResetAccl(&state->acceleration);
                sub_140ea4bc0(&state->angularVelocity);
            }
            state->isConnected = true;
            state->connectedCount = pad->connectedCount;
            state->timestamp = pad->report->timestamp;

            const PadReport* report = pad->report;
            state->touchCount = report->touchCount > 2 ? 2 : report->touchCount;
            for (int i = 0; i < report->touchCount; ++i) {
                state->touches[i].x = report->touches[i].x;
                state->touches[i].y = report->touches[i].y;
                state->touches[i].id = report->touches[i].id;
            }
        }
    }
    libpadGiantUnlock();
    return 0;
}
