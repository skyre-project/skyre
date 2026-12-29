// name: Setting_bEnableTreeAnimations_Trees_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b09e8 is the setting "bEnableTreeAnimations:Trees")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b09e8[];

extern "C" void sub_14178a2b0() {
    DestroySetting<IniSettings>(bEnableTreeAnimations_Trees_Setting);
}
