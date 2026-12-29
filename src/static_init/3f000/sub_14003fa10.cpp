// name: Setting_fCombatRestoreHealthPercentMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2d68 is the setting "fCombatRestoreHealthPercentMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2d68[];
extern "C" void Setting_fCombatRestoreHealthPercentMax_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003fa10() throw(...) {
    AddSetting<GameSettings>(fCombatRestoreHealthPercentMax_Setting);
    atexit(Setting_fCombatRestoreHealthPercentMax_AtExit);
}
