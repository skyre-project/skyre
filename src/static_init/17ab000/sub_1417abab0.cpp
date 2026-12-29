// name: Setting_fUIRaceSexLightZ_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc0b0 is the setting "fUIRaceSexLightZ:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bc0b0[];

extern "C" void sub_1417abab0() {
    DestroySetting<IniSettings>(fUIRaceSexLightZ_Interface_Setting);
}
