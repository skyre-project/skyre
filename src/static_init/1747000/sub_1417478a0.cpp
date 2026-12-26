// name: Setting_iSoulLevelValueCommon_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207b558 is the setting "iSoulLevelValueCommon")
#include "types/SettingInit.h"
extern "C" char DAT_14207b558[];

extern "C" void sub_1417478a0() {
    DestroySetting<GameSettings>(DAT_14207b558);
}
