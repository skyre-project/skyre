// name: MemoryManager::SetThresholdAndRefresh  // src: GUESS (confidence: low) (passes a float into a global's setter, then tail-returns an unrelated call; the MemoryManager folder)
// sub_1415d35c0: calls sub_1415ba6e0(&DAT_1420daa60, a2) then tail-returns sub_1415ef170().
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" char DAT_1420daa60[];
extern "C" void UpdateMarketplaceInputRepeat(void* p, float f);  // 1415ba6e0
extern "C" long long MarketplaceMenu_HandleInput();  // 1415ef170

extern "C" long long sub_1415d35c0(s64 unusedArg /* src: GUESS (low) */, float value /* src: GUESS (low) */) {
    UpdateMarketplaceInputRepeat(g_MenuControls_UpdateInputFlagsFromAction_float, value);
    return MarketplaceMenu_HandleInput();
}
