// name: Setting_sSoulLevelNameCommon_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207b540 is the setting "sSoulLevelNameCommon")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b540[];

extern "C" void sub_141747a30() {
    DestroySetting<GameSettings>(sSoulLevelNameCommon_Setting);
}
