// name: MainMenu::UpdateMovieTimers  // src: GUESS (confidence: medium) (called from MainMenu::AdvanceMovie; accumulates step timer and rolls it into total timer at threshol)
// sub_140611e90: accumulates step timer and rolls over into total timer when threshold is reached
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140611e90_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140611e90_self {
    unsigned char _pad_0[0x40];
    void* unk40;  // 40
};
static_assert(sizeof(Struct_140611e90_self) == 0x48, "Struct_140611e90_self layout");
}

extern "C" float DAT_1420b5288;
extern "C" float DAT_1420b52a0;
extern "C" float DAT_143223e08;
extern "C" float DAT_143223e0c;
extern "C" float DAT_14327560c;

extern "C" int sub_140611e90(Struct_140611e90_self* self /* src: GUESS (low) */) {
    if (self->unk40) {
        float totalTimer = g_MainMenu_UpdateMovieTimers_float_4;  // src: GUESS (medium)
        if (totalTimer < g_MainMenu_UpdateMovieTimers_float_2) {
            float stepTimer = g_TweenMenuCameraState_Update_float + g_MainMenu_UpdateMovieTimers_float_3;  // src: GUESS (medium)
            g_MainMenu_UpdateMovieTimers_float_3 = stepTimer;
            // Threshold reached: roll the step timer over into the total timer.
            if (stepTimer >= g_MainMenu_UpdateMovieTimers_float) {
                g_MainMenu_UpdateMovieTimers_float_4 = totalTimer + stepTimer;
                g_MainMenu_UpdateMovieTimers_float_3 = 0.0f;
            }
            return 0;
        }
    }
    return 0;
}
