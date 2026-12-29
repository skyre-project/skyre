// name: Setting_sEnvironment_Bethesda_net_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4dd0 is the setting "sEnvironment:Bethesda.net")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d4dd0[];

extern "C" void sub_1417b7d40() {
    DestroySetting<IniSettings>(sEnvironment_Bethesda_net_Setting);
}
