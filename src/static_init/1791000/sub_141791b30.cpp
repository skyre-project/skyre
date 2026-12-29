// name: Setting_sModsInstallDirectory_Bethesda_net_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b4770 is the setting "sModsInstallDirectory:Bethesda.net")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b4770[];

extern "C" void sub_141791b30() {
    DestroySetting<IniSettings>(sModsInstallDirectory_Bethesda_net_Setting);
}
