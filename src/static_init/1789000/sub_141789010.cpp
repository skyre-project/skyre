// name: Setting_uiMuteMusicPauseTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aeb80 is the setting "uiMuteMusicPauseTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aeb80[];

extern "C" void sub_141789010() {
    DestroySetting<GameSettings>(uiMuteMusicPauseTime_Setting);
}
