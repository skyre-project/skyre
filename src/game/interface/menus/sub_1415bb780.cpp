// name: UpdateFrameCounterAndCycleIndex  // src: GUESS (confidence: low) (accumulates frame time into two timers; one records a frame count on threshold, the other wraps an i)
// Accumulates frame time into two timers; wraps a counter and index when each threshold is crossed.
#include "global_names.h"  // global names

namespace {
// Struct_1415bb780_DAT_14369ace8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415bb780_DAT_14369ace8 {
    unsigned char _pad_0[0x4];
    unsigned int frameCount;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415bb780_DAT_14369ace8) == 0x8, "Struct_1415bb780_DAT_14369ace8 layout");
}
extern "C" char DAT_14369ace8[];
extern "C" char DAT_14369acf0[];
extern "C" char DAT_14369b040[];
extern "C" char DAT_14369aff4[];
extern "C" char DAT_14369aff0[];
extern "C" char DAT_1420daa60[];
extern "C" char DAT_141b5be28[];
extern "C" char DAT_141b5bde0[];
extern "C" void UpdateMarketplaceInputRepeat(void*, float);  // 1415ba6e0
extern "C" void MarketplaceMenu_HandleInput(void);  // 1415ef170
extern "C" long long UI_Update(float, float);  // 1415efe80

extern "C" long long sub_1415bb780(float frameTime /* src: GUESS (medium) */) {
    unsigned newCount = ((Struct_1415bb780_DAT_14369ace8*)g_UpdateFrameCounterAndCycleIndex_float)->frameCount + 1;  // src: GUESS (medium)
    ((Struct_1415bb780_DAT_14369ace8*)g_UpdateFrameCounterAndCycleIndex_float)->frameCount = newCount;
    float timerA = *(float*)g_UpdateFrameCounterAndCycleIndex_float + frameTime;  // src: GUESS (low)
    *(float*)g_UpdateFrameCounterAndCycleIndex_float = timerA;
    if (timerA > *(float*)kFloat_1_copy10) {
        // threshold crossed: record the count and reset the timer
        *(unsigned*)g_UpdateFrameCounterAndCycleIndex_int_2 = newCount;
        *(long long*)g_UpdateFrameCounterAndCycleIndex_float = 0;
    }
    UpdateMarketplaceInputRepeat(g_MenuControls_UpdateInputFlagsFromAction_float, frameTime);
    MarketplaceMenu_HandleInput();
    long long ret = UI_Update(frameTime, frameTime);  // src: GUESS (low)
    float timerB = *(float*)g_UpdateFrameCounterAndCycleIndex_float_2 + frameTime;  // src: GUESS (low)
    *(float*)g_UpdateFrameCounterAndCycleIndex_float_2 = timerB;
    if (timerB > *(float*)kFloat_0p06666667) {
        // threshold crossed: advance the index, wrapping at the limit
        unsigned nextIndex = *(unsigned*)g_UpdateFrameCounterAndCycleIndex_int_3 + 1;  // src: GUESS (medium)
        *(unsigned*)g_UpdateFrameCounterAndCycleIndex_float_2 = 0;
        if (nextIndex >= *(unsigned*)g_MemoryManager_Shutdown_bb9b0_count)
            nextIndex = 0;
        *(unsigned*)g_UpdateFrameCounterAndCycleIndex_int_3 = nextIndex;
        ret = nextIndex;
    }
    return ret;  // src: GUESS (low)
}
