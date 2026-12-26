// name: Setting_fUIRaceSexLightRadius_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc110 is the setting "fUIRaceSexLightRadius:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bc110[];

extern "C" void sub_1417ab9c0() {
    DestroySetting<IniSettings>(DAT_1420bc110);
}
