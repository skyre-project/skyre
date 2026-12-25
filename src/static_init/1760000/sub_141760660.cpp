// name: Setting_fCombatStealthPointRegenAlertWaitTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3890 is the setting "fCombatStealthPointRegenAlertWaitTime")
// sub_141760660: init global SettingT<GameSettingCollection> vtable slot, call getter, virtual +0x10 dispatch, then Setting dtor.
#include "types/GameSettingCollection.h"
#include "types/Setting.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a3890;

extern "C" void sub_141760660(void) {
    void* v0;
    DAT_1420a3890 = (void*)SettingT_GameSettingCollection_vftable;
    v0 = GameSettingCollection_GetSingleton();
    ((GameSettingCollection*)v0)->Remove((void*)&DAT_1420a3890);  // class: GUESS (confidence: medium) (read, not recorded)
    ((Setting*)&DAT_1420a3890)->Destroy();
}
