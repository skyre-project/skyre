// name: Setting_fWeaponConditionSpread7_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5b20 is the setting "fWeaponConditionSpread7")
// sub_14176c7d0: static-init thunk; sets SettingT<GameSettingCollection> vptr on global, registers it via vfunc +0x10, then tears it down at exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a5b20;

namespace {
struct SettingTeardown {
    ~SettingTeardown() { ((Setting*)&DAT_1420a5b20)->Destroy(); }
};
}

extern "C" void sub_14176c7d0() {
    SettingTeardown g;
    DAT_1420a5b20 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove(&DAT_1420a5b20);
}
