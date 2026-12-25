// name: Setting_iLockLevelMaxAverage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420773b0 is the setting "iLockLevelMaxAverage")
// SettingT<GameSettingCollection> static init: install vtable, register via virtual call, dtor-release.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420773b0;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420773b0)->Destroy(); }
};
}

extern "C" void sub_14173e0f0() {
    SettingGuard g;
    DAT_1420773b0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420773b0);
}
