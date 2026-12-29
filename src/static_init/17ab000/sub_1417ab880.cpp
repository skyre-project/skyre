// name: Setting_fUIRaceSexLightDiffuseColorB_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc0f8 is the setting "fUIRaceSexLightDiffuseColorB:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bc0f8[];

extern "C" void sub_1417ab880() {
    DestroySetting<IniSettings>(fUIRaceSexLightDiffuseColorB_Interface_Setting);
}
