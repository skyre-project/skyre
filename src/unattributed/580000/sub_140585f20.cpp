// name: PeriodicTimerDispatch  // src: GUESS (confidence: low) (per-frame accumulator reaches threshold, resets, builds stack callable, calls dispatcher with global)
// Float-timer gated dispatch: when threshold reached, build no-alloc func object on stack and call sub_1412576f0.
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" float DAT_143210e5c;
extern "C" float DAT_143210e58;
extern "C" float DAT_14327560c;
extern "C" float DAT_1420b43a8;
extern "C" float DAT_1420b4390;
extern "C" void* DAT_1431e0138;
extern "C" char DAT_1418f0ad0[];
extern "C" long long BSPlatform_BSBethesdaPlatform_Mods_UpdateFirstPartyEntitlements(void* context /* src: GUESS (low) */, void* callable /* src: GUESS (medium) */);  // 1412576f0

extern "C" long long sub_140585f20() {
    float timerValue = g_PeriodicTimerDispatch_float_4;  // src: GUESS (medium) timer value read once at entry
    s64 ret;  // src: GUESS (low) returned when the threshold is not reached (left uninitialised)
    if (timerValue < g_PeriodicTimerDispatch_float_2) {
        float accum = g_TweenMenuCameraState_Update_float + g_PeriodicTimerDispatch_float_3;  // src: GUESS (medium) per-frame accumulator
        g_PeriodicTimerDispatch_float_3 = accum;
        if (accum >= g_PeriodicTimerDispatch_float) {
            void* funcObj[8];  // src: GUESS (medium) no-alloc callable object built on the stack
            funcObj[0] = std_int64_vftable;
            g_PeriodicTimerDispatch_float_3 = 0.0f;  // reset accumulator once threshold fires
            funcObj[7] = funcObj;
            g_PeriodicTimerDispatch_float_4 = timerValue + accum;
            return BSPlatform_BSBethesdaPlatform_Mods_UpdateFirstPartyEntitlements(g_pBSPlatform_BSBethesdaPlatform, funcObj);
        }
    }
    return ret;  // src: GUESS (low)
}
