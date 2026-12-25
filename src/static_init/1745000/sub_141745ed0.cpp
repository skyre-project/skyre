// name: Setting_fEffectShaderFillEdgeMinFadeRate_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207abe0 is the setting "fEffectShaderFillEdgeMinFadeRate")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14207abe0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
namespace {
struct Guard { ~Guard() { ((Setting*)&DAT_14207abe0)->Destroy(); } };
}
// sub_141745ed0: init GameSetting vtable global, virtual-dispatch on singleton, then release it
extern "C" void sub_141745ed0() {
    Guard g;
    DAT_14207abe0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14207abe0);
}
