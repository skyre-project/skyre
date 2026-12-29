// name: Setting_fCombatFleeUseDoorRestrictTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3650 is the setting "fCombatFleeUseDoorRestrictTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3650[];
extern "C" void Setting_fCombatFleeUseDoorRestrictTime_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003af90() throw(...) {
    AddSetting<GameSettings>(fCombatFleeUseDoorRestrictTime_Setting);
    atexit(Setting_fCombatFleeUseDoorRestrictTime_AtExit);
}
