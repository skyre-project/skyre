// name: Setting_fUIRaceSexLightZ_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc0b0 is the setting "fUIRaceSexLightZ:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bc0b0[];

extern "C" void sub_1417abab0() {
    DestroySetting<IniSettings>(DAT_1420bc0b0);
}
