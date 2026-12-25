// name: Setting_sLockLevelNameVeryEasy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420772f0 is the setting "sLockLevelNameVeryEasy")
// sub_14173e7d0: set global vtable ptr, call getter, vcall slot 2 on result, then cleanup global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420772f0;

namespace {
struct SettingCleanup {
    ~SettingCleanup() { ((Setting*)&DAT_1420772f0)->Destroy(); }
};
}

extern "C" void sub_14173e7d0() {
    DAT_1420772f0 = (void*)SettingT_GameSettingCollection_vftable;
    SettingCleanup c;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420772f0);
}
