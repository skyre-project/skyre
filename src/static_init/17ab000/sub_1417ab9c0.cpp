// name: Setting_fUIRaceSexLightRadius_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc110 is the setting "fUIRaceSexLightRadius:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bc110[];

extern "C" void sub_1417ab9c0() {
    DestroySetting<IniSettings>(fUIRaceSexLightRadius_Interface_Setting);
}
