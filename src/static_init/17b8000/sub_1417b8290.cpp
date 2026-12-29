// name: Setting_sAccountsURL_Bethesda_net_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d50f0 is the setting "sAccountsURL:Bethesda.net")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d50f0[];

extern "C" void sub_1417b8290() {
    DestroySetting<IniSettings>(sAccountsURL_Bethesda_net_Setting);
}
