// name: Setting_fCombatAttackChanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1730 is the setting "fCombatAttackChanceMin")
// sub_1417594a0: init SettingT<GameSettingCollection> global, call vfunc+0x10 on singleton, then dtor the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a1730;

namespace {
struct SettingScope {
    ~SettingScope() { ((Setting*)&DAT_1420a1730)->Destroy(); }
};
}

extern "C" void sub_1417594a0() {
    SettingScope guard;
    DAT_1420a1730 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_1420a1730);
}
