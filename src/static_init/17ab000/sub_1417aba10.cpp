// name: Setting_fUIRaceSexLightX_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc080 is the setting "fUIRaceSexLightX:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bc080[];

extern "C" void sub_1417aba10() {
    DestroySetting<IniSettings>(DAT_1420bc080);
}
