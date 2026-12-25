// name: Setting_iDifficultyLevelMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0e80 is the setting "iDifficultyLevelMax")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420b0e80[];
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)DAT_1420b0e80)->Destroy(); }
};
}

extern "C" void sub_14178ad70() {
    SettingGuard g;
    *(void**)DAT_1420b0e80 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420b0e80);
}
