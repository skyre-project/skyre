// name: UpdateFrameTimerAndTick  // src: GUESS (confidence: low) (accumulates deltaTime, latches tick counter on >1.0 overflow, then runs update chain and tail-calls)
// sub_1415d3c50: accumulate a2 into a float timer; on overflow latch counter and reset, then run update chain and tail-call sub_1415efe80
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" char DAT_1420daa60[];
extern "C" float DAT_14369ace8;
extern "C" unsigned int DAT_14369acec;
extern "C" unsigned int DAT_14369acf0;
extern "C" void UpdateMarketplaceInputRepeat(void*, float);  // 1415ba6e0
extern "C" void MarketplaceMenu_HandleInput(void);  // 1415ef170
extern "C" long long UI_Update(float, float);  // 1415efe80

extern "C" long long sub_1415d3c50(s64 ctx /* src: GUESS (low) */, float deltaTime /* src: GUESS (medium) */) {
    unsigned int tickCount;  // src: GUESS (medium) (counter incremented each call)
    tickCount = ++g_UpdateFrameCounterAndCycleIndex_int;
    g_UpdateFrameCounterAndCycleIndex_float = g_UpdateFrameCounterAndCycleIndex_float + deltaTime;
    if (g_UpdateFrameCounterAndCycleIndex_float > 1.0f) {
        // timer overflowed: latch the tick count and restart the accumulator
        g_UpdateFrameCounterAndCycleIndex_int_2 = tickCount;
        g_UpdateFrameCounterAndCycleIndex_float = 0.0f;
        g_UpdateFrameCounterAndCycleIndex_int = 0;
    }
    UpdateMarketplaceInputRepeat(g_MenuControls_UpdateInputFlagsFromAction_float, deltaTime);
    MarketplaceMenu_HandleInput();
    return UI_Update(deltaTime, deltaTime);
}
