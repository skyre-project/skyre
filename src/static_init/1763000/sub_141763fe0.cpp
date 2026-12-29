// name: Setting_fCombatDialogueTauntMinElapsedTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4cf8 is the setting "fCombatDialogueTauntMinElapsedTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4cf8[];

extern "C" void sub_141763fe0() {
    DestroySetting<GameSettings>(fCombatDialogueTauntMinElapsedTime_Setting);
}
