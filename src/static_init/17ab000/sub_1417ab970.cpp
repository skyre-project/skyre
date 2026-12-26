// name: Setting_fUIRaceSexLightDimmerValue_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc128 is the setting "fUIRaceSexLightDimmerValue:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bc128[];

extern "C" void sub_1417ab970() {
    DestroySetting<IniSettings>(DAT_1420bc128);
}
