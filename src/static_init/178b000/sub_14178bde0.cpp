// name: Setting_iXPLevelKillCreatureAverage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2490 is the setting "iXPLevelKillCreatureAverage")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b2490[];

extern "C" void sub_14178bde0() {
    DestroySetting<GameSettings>(iXPLevelKillCreatureAverage_Setting);
}
