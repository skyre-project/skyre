// name: Setting_fUIRaceSexLightX_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc080 is the setting "fUIRaceSexLightX:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bc080[];

extern "C" void sub_1417aba10() {
    DestroySetting<IniSettings>(fUIRaceSexLightX_Interface_Setting);
}
