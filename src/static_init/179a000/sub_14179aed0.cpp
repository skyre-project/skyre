// name: Setting_bEssentialTakeNoDamage_GamePlay_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b71e0 is the setting "bEssentialTakeNoDamage:GamePlay")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b71e0[];

extern "C" void sub_14179aed0() {
    DestroySetting<IniSettings>(bEssentialTakeNoDamage_GamePlay_Setting);
}
