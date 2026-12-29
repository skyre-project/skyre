// name: Setting_fCombatSelectTargetUpdateTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a16d0 is the setting "fCombatSelectTargetUpdateTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a16d0[];
extern "C" void Setting_fCombatSelectTargetUpdateTime_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140040b90() throw(...) {
    AddSetting<GameSettings>(fCombatSelectTargetUpdateTime_Setting);
    crt_atexit(Setting_fCombatSelectTargetUpdateTime_AtExit);
}
