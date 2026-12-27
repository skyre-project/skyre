// BSPCOrbisGamepadDevice: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPCOrbisGamepadDevice.h
#include "types/BSPCOrbisGamepadDevice.h"
#include "types/BSInputDevice.h"
#include <windows.h>
#include "types/BSPCGamepadDeviceHandler.h"
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140e7bf80_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e7bf80_this {
    unsigned char _pad_0[0x16C];
    unsigned char unk16C;               // 16C
    unsigned char unk16D;               // 16D
    unsigned char unk16E;               // 16E
    unsigned char unk16F;               // 16F
    unsigned char unk170;               // 170
    unsigned char unk171;               // 171
};
static_assert(sizeof(Struct_140e7bf80_this) == 0x172, "Struct_140e7bf80_this layout");
}
struct ControlMap;

namespace {
// Struct_140e7c350_rgb: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e7c350_rgb {
    unsigned char unk00;  // 00
    unsigned char _pad_1[0x3];
    unsigned char unk04;  // 04
    unsigned char _pad_5[0x3];
    unsigned char unk08;  // 08
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_140e7c350_rgb) == 0x10, "Struct_140e7c350_rgb layout");
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void sub_140ceed20(void* a1, int a2);
extern "C" void* DAT_1420ce8a8;
extern "C" ControlMap* DAT_1431a5690;
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);
extern "C" long long sub_140cfb510(char* a1, int a2, float a3, float a4);
extern "C" float BSGamepadDevice_NormalizeTriggerValue(void* a1, unsigned int a2, float a3);  // 140cfbd40
extern "C" void BSInputDevice_ProcessAnalogButton(BSInputDevice* self, unsigned int key, float step, float prevVal, float curVal);  // 140d6f530
extern "C" long long BSPCGamepadDeviceHandler_Shutdown_11fd0(BSPCGamepadDeviceHandler* self);  // 140e11fd0
extern "C" unsigned int scePadClose(unsigned int a1);  // 140e7b0e0
extern "C" unsigned int scePadReadState(unsigned int a1, char* a2);  // 140e7b860
extern "C" unsigned char DAT_1420ccd50;
extern "C" unsigned int DAT_141a40100[];
extern "C" float DAT_1420ccd88;
extern "C" float DAT_1420ccda0;
extern "C" float DAT_1420ccdb8;
extern "C" float DAT_1420ccdd0;
extern "C" float DAT_1420ccde8;
extern "C" char* DAT_14325a7d8;
namespace {
struct Block90 {
    char data[0x90];
};
}
extern "C" unsigned int scePadSetVibration(unsigned int deviceHandle /* src: GUESS (medium) */, unsigned char* motorBytes /* src: GUESS (medium) */);  // 140e7be80
extern "C" long long scePadSetLightBar(unsigned int, void*);  // 140e7bc50
extern "C" float MapFloatRange(float a1, float a2, float a3, float a4, float a5);  // 140cfbd80

// sub_140e123f0  name: BSPCOrbisGamepadDevice::~BSPCOrbisGamepadDevice  // src: COMMONLIB (vtable slot 0x0: ~BSPCOrbisGamepadDevice() override)
// sub_140e123f0: calls sub_140e12230(a1); if (a2 & 1) sub_1415a743c(a1, 0x1f8); returns a1.
BSPCOrbisGamepadDevice* BSPCOrbisGamepadDevice::DeletingDtor(unsigned int a2) {
    SKD_FN(140e123f0);
    this->Destruct_140e12230();
    if ((a2 & 1) != 0)
        operator_delete_sized(this, 0x1f8);
    return this;
}

// sub_140e7bf50  name: BSPCOrbisGamepadDevice::Initialize  // src: COMMONLIB (vtable slot 0x1: void Initialize() override)
// sub_140e7bf50: calls sub_140d6efd0(a1, off_1420CE8A8[0]) then tail-calls sub_140ceed20(qword_1431A5690, 1)
void BSPCOrbisGamepadDevice::Initialize() {
    SKD_FN(140e7bf50);
    this->LoadControlsDefinitionFile((char*)sControlsDefinitionFile);
    sub_140ceed20(ControlMap_pInstance, 1);
}

// sub_140e7bf80  name: BSPCOrbisGamepadDevice::Poll  // src: COMMONLIB (vtable slot 0x2: void Poll(float a_timeDelta) override)
// sub_140e7bf80: polls gamepad state, dispatches button/trigger/stick events, or resets on disconnect
void BSPCOrbisGamepadDevice::Poll(float timeDelta /* src: GUESS (medium) */) {
    SKD_FN(140e7bf80);
    // previous/current GamepadData snapshots (0x90 bytes each)
    char* previousState = (char*)&this->previousPadState;  // src: GUESS (high)
    char* currentState = (char*)&this->currentPadState;  // src: GUESS (high)

    if (!previousState) {
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
    } else if (!currentState) {
        memset(previousState, 0, 0x90);
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
    } else {
        *(Block90*)previousState = *(const Block90*)currentState;
    }

    int userIdx = this->userIndex;  // src: GUESS (medium)
    if (userIdx > 0 && scePadReadState(userIdx, currentState) == 0) {
        unsigned char isConnected = *(unsigned char*)&this->currentPadState.padConnected;  // src: GUESS (medium)
        *(unsigned char*)&this->connected = isConnected;
        if (isConnected && bGamepadEnable) {
            unsigned int* masks = Table_BSPCOrbisGamepadDevice_Poll;
            int count = 14;
            do {
                unsigned int mask = *masks;
                bool curBit = (*(unsigned int*)currentState & mask) != 0;  // src: GUESS (medium)
                bool prevBit = (*(unsigned int*)previousState & mask) != 0;  // src: GUESS (medium)
                this->SetButtonState(mask, timeDelta, prevBit, curBit);
                ++masks;
                --count;
            } while (count);

            // raw trigger values, then normalised into currentLT / currentRT
            unsigned int rawLT = ((Struct_140e7bf80_this*)this)->unk170;  // src: GUESS (medium)
            unsigned int rawRT = ((Struct_140e7bf80_this*)this)->unk171;  // src: GUESS (medium)
            this->currentLT = BSGamepadDevice_NormalizeTriggerValue(this, rawLT, fTriggerDeadzone_Controls);
            this->currentRT = BSGamepadDevice_NormalizeTriggerValue(this, rawRT, fTriggerDeadzone_Controls);

            // left stick: values in the dead zone (0x6F..0x91) snap to centre
            unsigned int ly = ((Struct_140e7bf80_this*)this)->unk16D;  // src: GUESS (medium)
            float* outLY = &this->currentLY;  // src: GUESS (high)
            unsigned int lx = ((Struct_140e7bf80_this*)this)->unk16C;  // src: GUESS (medium)
            float* outLX = &this->currentLX;  // src: GUESS (high)
            if (ly - 0x6Fu <= 0x22u)
                ly = 0x80;
            if (lx - 0x6Fu <= 0x22u)
                lx = 0x80;
            this->ApplyThumbstickDeadzone(lx, ly, fLThumbDeadzone_Controls, fLThumbDeadzoneMax_Controls, outLX, outLY);

            // right stick, same dead-zone handling
            unsigned int ry = ((Struct_140e7bf80_this*)this)->unk16F;  // src: GUESS (medium)
            float* outRX = &this->currentRX;  // src: GUESS (high)
            unsigned int rx = ((Struct_140e7bf80_this*)this)->unk16E;  // src: GUESS (medium)
            if (ry - 0x6Fu <= 0x22u)
                ry = 0x80;
            if (rx - 0x6Fu <= 0x22u)
                rx = 0x80;
            float* outRY = &this->currentRY;  // src: GUESS (high)
            this->ApplyThumbstickDeadzone(rx, ry, fRThumbDeadzone_Controls, fRThumbDeadzoneMax_Controls, outRX, outRY);

            BSInputDevice_ProcessAnalogButton(this, 9, timeDelta, this->previousLT, this->currentLT);
            BSInputDevice_ProcessAnalogButton(this, 10, timeDelta, this->previousRT, this->currentRT);

            // notify left/right stick sinks when either side changed
            if (this->previousLX != 0.0f || this->previousLY != 0.0f || *outLX != 0.0f || *outLY != 0.0f)
                sub_140cfb510(BSInputEventQueue_pInstance, 11, *outLX, *outLY);

            if (this->previousRX != 0.0f || this->previousRY != 0.0f || *outRX != 0.0f || *outRY != 0.0f)
                sub_140cfb510(BSInputEventQueue_pInstance, 12, *outRX, *outRY);
        } else {
            // disconnected: clear the current snapshot and release the handler
            memset(currentState, 0, 0x90);
            int userIdx2 = this->userIndex;  // src: GUESS (medium)
            if (userIdx2 > 0)
                scePadClose(userIdx2);
            BSPCGamepadDeviceHandler_Shutdown_11fd0(this->gamepadDeviceHandler);
        }
    }
}

// sub_140e7c2f0  name: BSPCOrbisGamepadDevice::SetVibration  // src: COMMONLIB (vtable slot 0x9: void SetVibration(float a_largeMotor, float a_smallMotor) override)
// Scales both motor strengths to 0..255, clamps, truncates to bytes and hands the pair to the pad output call
// sub_140e7be80 with the device handle at +0xc8.
void BSPCOrbisGamepadDevice::SetVibration(float largeMotor, float smallMotor) {
    SKD_FN(140e7c2f0);
    unsigned char motorBytes[2];  // src: GUESS (medium) output pair for the pad call
    float largeScaled = largeMotor * 255.0f;  // src: GUESS (high) motor strength scaled to 0..255
    float smallScaled = smallMotor * 255.0f;  // src: GUESS (high) motor strength scaled to 0..255
    // Clamp to [0, 255] before truncating to bytes.
    largeScaled = (largeScaled > 0.0f) ? largeScaled : 0.0f;  // maxss
    smallScaled = (smallScaled > 0.0f) ? smallScaled : 0.0f;
    largeScaled = (largeScaled < 255.0f) ? largeScaled : 255.0f;  // minss
    smallScaled = (smallScaled < 255.0f) ? smallScaled : 255.0f;
    motorBytes[0] = (unsigned char)(int)largeScaled;
    motorBytes[1] = (unsigned char)(int)smallScaled;
    return (void)(scePadSetVibration(this->userIndex, motorBytes));
}

// sub_140e7c350  name: BSPCOrbisGamepadDevice::SetDeviceLight  // src: COMMONLIB (vtable slot 0xa: void SetDeviceLight(const std::uint32_t (&a_rgb)[3]) override)
// sub_140e7c350: builds a packed 3-byte key from a2[0], a2[4], a2[8] and forwards it with a1->[0xc8] to sub_140e7bc50.
void BSPCOrbisGamepadDevice::SetDeviceLight(void* rgb__p /* src: GUESS (medium) */) {
    SKD_FN(140e7c350);
    Struct_140e7c350_rgb* rgb = (Struct_140e7c350_rgb*)rgb__p;
    unsigned int lightColor /* name src: FO4_PDB */ = 0;  // name was: packedRgb (GUESS medium)
    unsigned int userIndex = this->userIndex;
    *(unsigned char*)&lightColor = rgb->unk00;
    *((unsigned char*)&lightColor + 1) = rgb->unk04;
    *((unsigned char*)&lightColor + 2) = rgb->unk08;
    return (void)(scePadSetLightBar(userIndex, &lightColor));
}

// sub_140e7c3b0  name: BSPCOrbisGamepadDevice::NormalizeThumbstickValue  // src: COMMONLIB (vtable slot 0xd: void NormalizeThumbstickValue(std::int32_t a_thumbX, std::int32_t a_thumbY, float& a_xOut, float& a_yOut) override)
// Maps the raw 0..255 stick bytes to -1..1 with the range-remap helper sub_140cfbd80 (Y inverted: 255..0) and
// clamps both results to [-1, 1].
void BSPCOrbisGamepadDevice::NormalizeThumbstickValue(int thumbX /* src: COMMONLIB (prototype a_thumbX) */, int thumbY /* src: COMMONLIB (prototype a_thumbY) */, void* xOut__p /* src: COMMONLIB (prototype a_xOut) */, void* yOut__p /* src: COMMONLIB (prototype a_yOut) */) {
    SKD_FN(140e7c3b0);
    float* xOut = (float*)xOut__p;
    float* yOut = (float*)yOut__p;
    (void)((char*)this);
    float x = MapFloatRange(-1.0f, 1.0f, 0.0f, 255.0f, thumbX);  // src: GUESS (medium)
    x = (x > -1.0f) ? x : -1.0f;  // maxss
    x = (x < 1.0f) ? x : 1.0f;  // minss
    *xOut = x;
    float y = MapFloatRange(-1.0f, 1.0f, 255.0f, 0.0f, thumbY);  // src: GUESS (medium)
    y = (y > -1.0f) ? y : -1.0f;
    y = (y < 1.0f) ? y : 1.0f;
    *yOut = y;
}

// sub_140e7c2b0  name: BSPCOrbisGamepadDevice::Shutdown  // src: COMMONLIB (vtable slot 0x3: void Shutdown() override)
// Conditionally invokes sub_140e7b0e0 with the signed 32-bit value at +0xC8 if positive.
void BSPCOrbisGamepadDevice::Shutdown() {
    SKD_FN(140e7c2b0);
    int v = (const int)this->userIndex;
    if (v > 0)
        scePadClose((unsigned int)v);
}
