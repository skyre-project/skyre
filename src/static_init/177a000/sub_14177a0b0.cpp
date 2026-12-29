// name: Setting_iMagicGuideWaypoints_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aba78 is the setting "iMagicGuideWaypoints")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aba78[];

extern "C" void sub_14177a0b0() {
    DestroySetting<GameSettings>(iMagicGuideWaypoints_Setting);
}
