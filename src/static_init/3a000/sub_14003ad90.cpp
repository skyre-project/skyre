// name: Setting_fCombatFleeLastDoorRestrictTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3638 is the setting "fCombatFleeLastDoorRestrictTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3638[];
extern "C" void Setting_fCombatFleeLastDoorRestrictTime_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003ad90() throw(...) {
    AddSetting<GameSettings>(fCombatFleeLastDoorRestrictTime_Setting);
    atexit(Setting_fCombatFleeLastDoorRestrictTime_AtExit);
}
