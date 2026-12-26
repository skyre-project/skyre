// name: Setting_fUIRaceSexLightDiffuseColorG_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc0e0 is the setting "fUIRaceSexLightDiffuseColorG:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bc0e0[];

extern "C" void sub_1417ab8d0() {
    DestroySetting<IniSettings>(DAT_1420bc0e0);
}
