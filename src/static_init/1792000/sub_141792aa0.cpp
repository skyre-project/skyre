// name: Setting_sCreationsDownloadDirectory_Bethesda_net_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b4ce0 is the setting "sCreationsDownloadDirectory:Bethesda.net")
#include "types/SettingInit.h"
extern "C" char DAT_1420b4ce0[];

extern "C" void sub_141792aa0() {
    DestroySetting<IniSettings>(DAT_1420b4ce0);
}
