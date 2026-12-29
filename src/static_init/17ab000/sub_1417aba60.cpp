// name: Setting_fUIRaceSexLightY_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc098 is the setting "fUIRaceSexLightY:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bc098[];

extern "C" void sub_1417aba60() {
    DestroySetting<IniSettings>(fUIRaceSexLightY_Interface_Setting);
}
