// name: Setting_sModsDownloadDirectory_Bethesda_net_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b4758 is the setting "sModsDownloadDirectory:Bethesda.net")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b4758[];

extern "C" void sub_141791ae0() {
    DestroySetting<IniSettings>(sModsDownloadDirectory_Bethesda_net_Setting);
}
