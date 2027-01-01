// BSWin32GamepadDevice: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSWin32GamepadDevice.h
#include <stddef.h>
#include "types/BSWin32GamepadDevice.h"
#include <string.h>
#include "types/BSInputDevice.h"
#include <stdint.h>
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting
struct BSGamepadDevice;
struct BSPCGamepadDeviceHandler;
struct ControlMap;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" ControlMap* DAT_1431a5690;
extern "C" void ControlMap_SetGamePadType(void*, int);  // 140ceed20
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8
extern "C" long long BSInputEventQueue_EnqueueThumbstickEvent(void* self, int a2, float a3, float a4);  // 140cfb510
extern "C" float* BSGamepadDevice_ProcessThumbstickValue(BSGamepadDevice* self, long long thumbX, long long thumbY, float rampMin, float rampMax, void* outX, void* outY);  // 140cfbbf0
extern "C" float BSGamepadDevice_NormalizeTriggerValue(BSGamepadDevice* self, int rawValue, float deadzone);  // 140cfbd40
extern "C" void BSInputDevice_ProcessAnalogButton(BSInputDevice* self, unsigned int key, float step, float prevVal, float curVal);  // 140d6f530
extern "C" long long BSPCGamepadDeviceHandler_Shutdown_11fd0(BSPCGamepadDeviceHandler* self);  // 140e11fd0
extern "C" unsigned int sub_140ea30e0(unsigned int dwUserIndex, void* pState);
extern "C" bool DAT_1420ccd50;
extern "C" float DAT_1420ccd88;
extern "C" float DAT_1420ccda0;
extern "C" float DAT_1420ccdb8;
extern "C" float DAT_1420ccdd0;
extern "C" float DAT_1420ccde8;
extern "C" uint16_t DAT_1420ce878[];
extern "C" char* DAT_14325a7d8;
namespace {
struct GamepadState {
    uint64_t w0;
    uint64_t w1;
    uint64_t w2;
    uint64_t w3;
    uint64_t w4;
};
}

// sub_140e12430  name: BSWin32GamepadDevice::~BSWin32GamepadDevice  // src: COMMONLIB (vtable slot 0x0: ~BSWin32GamepadDevice() override)
// sub_140e12430: Destroys the object; the caller's flag says whether its memory is freed too.
BSWin32GamepadDevice* BSWin32GamepadDevice::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140e12430);
    this->Destruct_140e12230();  // src: GUESS (low)
    // bit 0 of flags is the "free storage" request from the deleting destructor
    if (flags & 1)
        operator_delete_sized(this, 0x128u);
    return this;  // src: GUESS (low)
}

// sub_140e7ad60  name: BSWin32GamepadDevice::Initialize  // src: COMMONLIB (vtable slot 0x1: void Initialize() override)
void BSWin32GamepadDevice::Initialize() {
    SKD_FN(140e7ad60);
    ControlMap_SetGamePadType(ControlMap_pInstance, 0);
    return (void)(crt_memset(&this->previousState, 0, 0x50u));
}

// sub_140e7ada0  name: BSWin32GamepadDevice::Poll  // src: COMMONLIB (vtable slot 0x2: void Poll(float a_timeDelta) override)
// sub_140e7ada0: polls XInput gamepad state and dispatches button, trigger, and thumbstick events.
void BSWin32GamepadDevice::Poll(float timeDelta /* src: GUESS (high) */) {
    SKD_FN(140e7ada0);
    GamepadState* curState = reinterpret_cast<GamepadState*>((char*)&this->currentState);  // src: GUESS (medium) (current polled XInput state at +0x100)
    *reinterpret_cast<GamepadState*>((char*)&this->previousState) = *curState;  // copy current state to previous-state slot

    unsigned int userIndex = this->userIndex;  // src: GUESS (medium) (XInput user index, 0xFFFFFFFF = unbound)
    if (userIndex != 0xFFFFFFFF && bGamepadEnable) {
        unsigned int status = sub_140ea30e0(userIndex, curState);  // src: GUESS (high) (XInputGetState result)
        if (status == 0) {
            const uint16_t* btnMask = g_BSWin32GamepadDevice_Poll_data;  // src: GUESS (medium) (table of 14 button bit masks)
            ptrdiff_t count = 14;  // src: GUESS (high) (loop count matches button table)
            do {
                uint16_t mask = *btnMask;  // src: GUESS (medium) (current button bit)
                bool curDown = (this->currentState.unk04 & mask) != 0;  // src: GUESS (medium) (current button bits)
                bool prevDown = (this->previousState.unk04 & mask) != 0;  // src: GUESS (medium) (previous button bits)
                this->SetButtonState(mask, timeDelta, prevDown, curDown);
                ++btnMask;
                --count;
            } while (count != 0);

            this->currentLT = BSGamepadDevice_NormalizeTriggerValue(
                this, this->currentState.unk06, fTriggerDeadzone_Controls);
            this->currentRT = BSGamepadDevice_NormalizeTriggerValue(
                this, this->currentState.unk07, fTriggerDeadzone_Controls);

            float* lThumbX = &this->currentLX;  // src: GUESS (medium) (left thumbstick X output)
            float* lThumbY = &this->currentLY;  // src: GUESS (medium) (left thumbstick Y output)
            BSGamepadDevice_ProcessThumbstickValue(
                this,
                (int16_t)this->currentState.unk08,
                (int16_t)this->currentState.unk0A,
                fLThumbDeadzone_Controls,
                fLThumbDeadzoneMax_Controls,
                lThumbX,
                lThumbY);

            float* rThumbX = &this->currentRX;  // src: GUESS (medium) (right thumbstick X output)
            float* rThumbY = &this->currentRY;  // src: GUESS (medium) (right thumbstick Y output)
            BSGamepadDevice_ProcessThumbstickValue(
                this,
                (int16_t)this->currentState.unk0C,
                (int16_t)this->currentState.unk0E,
                fRThumbDeadzone_Controls,
                fRThumbDeadzoneMax_Controls,
                rThumbX,
                rThumbY);

            BSInputDevice_ProcessAnalogButton(this, 9, timeDelta, this->previousLT, this->currentLT);
            BSInputDevice_ProcessAnalogButton(this, 10, timeDelta, this->previousRT, this->currentRT);

            if (this->previousLX != 0.0f ||
                this->previousLY != 0.0f ||
                *lThumbX != 0.0f ||
                *lThumbY != 0.0f) {
                BSInputEventQueue_EnqueueThumbstickEvent(BSInputEventQueue_pInstance, 11, *lThumbX, *lThumbY);
            }

            if (this->previousRX != 0.0f ||
                this->previousRY != 0.0f ||
                *rThumbX != 0.0f ||
                *rThumbY != 0.0f) {
                BSInputEventQueue_EnqueueThumbstickEvent(BSInputEventQueue_pInstance, 12, *rThumbX, *rThumbY);
            }
            return;
        }
        if (status != 0x48F) {  // 0x48F = ERROR_DEVICE_NOT_CONNECTED
            return;
        }
    }

    curState->w0 = 0;
    curState->w1 = 0;
    curState->w2 = 0;
    curState->w3 = 0;
    curState->w4 = 0;
    BSPCGamepadDeviceHandler_Shutdown_11fd0(this->gamepadDeviceHandler);  // disconnected: clear state and notify owner
}
