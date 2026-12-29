// name: Setting_fCombatRestoreHealthRestrictTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2db0 is the setting "fCombatRestoreHealthRestrictTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2db0[];
extern "C" void Setting_fCombatRestoreHealthRestrictTime_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003fb10() throw(...) {
    AddSetting<GameSettings>(fCombatRestoreHealthRestrictTime_Setting);
    atexit(Setting_fCombatRestoreHealthRestrictTime_AtExit);
}
