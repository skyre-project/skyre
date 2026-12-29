// name: Setting_fMapWorldHeightAdjustmentForce_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc418 is the setting "fMapWorldHeightAdjustmentForce:MapMenu")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bc418[];

extern "C" void sub_1417ac0a0() {
    DestroySetting<IniSettings>(fMapWorldHeightAdjustmentForce_MapMenu_Setting);
}
