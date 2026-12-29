// name: Setting_fCombatSelectTargetSwitchUpdateTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a16e8 is the setting "fCombatSelectTargetSwitchUpdateTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a16e8[];
extern "C" void Setting_fCombatSelectTargetSwitchUpdateTime_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140040b10() throw(...) {
    AddSetting<GameSettings>(fCombatSelectTargetSwitchUpdateTime_Setting);
    crt_atexit(Setting_fCombatSelectTargetSwitchUpdateTime_AtExit);
}
