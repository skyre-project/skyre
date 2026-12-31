#include "global_names.h"
// name: scePadReadState  // src: GUESS (confidence: medium) (checks library and handle and copies the last state of the controller into 0x78 bytes; the gamepad's Poll calls it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e7b860: translates the last report of the controller into the caller's State.
#include <stdint.h>
#include "sce_pad_state.h"

namespace {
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
extern "C" unsigned sub_140e7b090(pad::State* state);  // sets it to rest
extern "C" void crt_libpadGetMotionFilter(unsigned int handle, int* out);  // 140ea4b80
extern "C" bool GetGlobal_a5f30();  // 140ea5f30
extern "C" void libpadGiantUnlock();  // 140ea4a30

extern "C" unsigned int sub_140e7b860(unsigned int handle /* src: GUESS (medium) */, pad::State* state /* src: GUESS (medium) */) {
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
    pad::Pad* pad;
    if (!scePad_FindHandle(handle, &pad, true)) {
        int motionFilter;
        crt_libpadGetMotionFilter(handle, &motionFilter);
        if (pad->latestSample) {
            const bool allButtons = GetGlobal_a5f30();
            state->buttons = allButtons ? pad->latestSample->buttons : pad->latestSample->buttons & ~kReservedButtons;
            state->leftX = pad->latestSample->leftX;
            state->leftY = pad->latestSample->leftY;
            state->rightX = pad->latestSample->rightX;
            state->rightY = pad->latestSample->rightY;
            state->r2 = pad->latestSample->r2;
            state->l2 = pad->latestSample->l2;
            if (pad->isCalibrated == 1 && (motionFilter & kMotionFilter_Motion) != 0) {
                state->orientation = pad->latestSample->orientation;
                state->acceleration.x = pad->latestSample->acceleration.x;
                state->acceleration.y = pad->latestSample->acceleration.y;
                state->acceleration.z = pad->latestSample->acceleration.z;
                state->angularSpeed.x = pad->latestSample->angularSpeed.x;
                state->angularSpeed.y = pad->latestSample->angularSpeed.y;
                state->angularSpeed.z = pad->latestSample->angularSpeed.z;
            } else {
                sub_140ea4bd0(&state->orientation);
                crt_libpadResetAccl(&state->acceleration);
                sub_140ea4bc0(&state->angularSpeed);
            }
            state->isConnected = true;
            state->connectedCount = pad->connectedCount;
            state->time = pad->latestSample->time;

            const pad::Sample* report = pad->latestSample;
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
