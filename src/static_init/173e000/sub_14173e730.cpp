// name: Setting_sLockLevelNameHard_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142077338 is the setting "sLockLevelNameHard")
// sub_14173e730: init GameSetting global with SettingT vtable, call vfunc+0x10 on collection, then release.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_142077338;

namespace {
struct SettingRelease {
    ~SettingRelease() { ((Setting*)&DAT_142077338)->Destroy(); }
};
}

extern "C" void sub_14173e730() {
    SettingRelease guard;
    DAT_142077338 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_142077338);
}
