// name: Setting_fCombatSearchAreaUpdateTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3a28 is the setting "fCombatSearchAreaUpdateTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3a28[];
extern "C" void Setting_fCombatSearchAreaUpdateTime_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003fd90() throw(...) {
    AddSetting<GameSettings>(fCombatSearchAreaUpdateTime_Setting);
    atexit(Setting_fCombatSearchAreaUpdateTime_AtExit);
}
