// name: Setting_fUIRaceSexLightDiffuseColorR_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc0c8 is the setting "fUIRaceSexLightDiffuseColorR:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bc0c8[];

extern "C" void sub_1417ab920() {
    DestroySetting<IniSettings>(DAT_1420bc0c8);
}
