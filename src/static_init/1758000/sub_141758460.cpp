// name: Setting_fCombatAcquireWeaponReachDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4028 is the setting "fCombatAcquireWeaponReachDistance")
// sub_141758460: static init of GameSetting global at 0x1420a4028 (vtable store, register with collection via vfunc +0x10, dtor at scope exit)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a4028;

namespace {
struct SettingScope {
    ~SettingScope() { ((Setting*)&DAT_1420a4028)->Destroy(); }
};
}

extern "C" void sub_141758460() {
    SettingScope guard;
    DAT_1420a4028 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* coll = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    coll->Remove((void*)&DAT_1420a4028);
}
