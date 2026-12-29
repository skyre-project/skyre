// name: Setting_iSoulLevelValueCommon_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207b558 is the setting "iSoulLevelValueCommon")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b558[];

extern "C" void sub_1417478a0() {
    DestroySetting<GameSettings>(iSoulLevelValueCommon_Setting);
}
