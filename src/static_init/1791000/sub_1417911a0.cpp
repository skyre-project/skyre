// name: Setting_bModShowDownloadInsteadOfInstallLimit_Bethesda_net_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b4278 is the setting "bModShowDownloadInsteadOfInstallLimit:Bethesda.net")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b4278[];

extern "C" void sub_1417911a0() {
    DestroySetting<IniSettings>(bModShowDownloadInsteadOfInstallLimit_Bethesda_net_Setting);
}
