// name: _libpadUpdateSoundState  // src: GUESS (confidence: low) (if the motors of this pad were switched on more than five seconds ago, calls 140ea3440 to switch them off)
// Stops the motors of a pad when they have been on for more than five seconds.
#include "sce_pad_state.h"
#include "sce_pad_status.h"
#include "global_names.h"  // global names

extern "C" int libScePad_SetVibration(int handle, unsigned char smallMotor, unsigned char largeMotor);  // 140ea3440
extern "C" __declspec(dllimport) unsigned long __stdcall timeGetTime();

extern "C" void sub_140ea3cb0(int device) {
    constexpr long long kMaxTimeOn = 5000000;
    if (libpadGiantLock() != 0)
        return;
    for (int i = 0; i < pad::kMaxPads; ++i) {
        pad::Pad* const pad = &g_scePad_StoreInputState_data[i];
        if (pad->isUsed && pad->device == device) {
            if (pad->isVibrating) {
                const unsigned long long now = timeGetTime() * 1000ull;
                if ((long long)(now - pad->vibratesSince) > kMaxTimeOn)
                    libScePad_SetVibration(pad->handle, 0, 0);
            }
            break;
        }
    }
    libpadGiantUnlock();
}
