// name: Setting_fEffectShaderParticleMinFadeRate_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207abc8 is the setting "fEffectShaderParticleMinFadeRate")
// sub_141745f20: init DAT_14207abc8 with SettingT<GameSettingCollection> vftable, notify singleton, then tear down via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_14207abc8;
extern "C" char DAT_1417e0360[];

namespace {
struct TearGuard {
    ~TearGuard() { ((Setting*)&DAT_14207abc8)->Destroy(); }
};
}

extern "C" void sub_141745f20(void) {
    TearGuard g;
    DAT_14207abc8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove(&DAT_14207abc8);
}
