// name: Setting_fCombatFleeUseDoorChance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3530 is the setting "fCombatFleeUseDoorChance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3530[];
extern "C" void Setting_fCombatFleeUseDoorChance_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003af10() throw(...) {
    AddSetting<GameSettings>(fCombatFleeUseDoorChance_Setting);
    atexit(Setting_fCombatFleeUseDoorChance_AtExit);
}
