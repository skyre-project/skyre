// name: Setting_fUIRaceSexLight2DiffuseColorR_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc188 is the setting "fUIRaceSexLight2DiffuseColorR:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bc188[];

extern "C" void sub_1417ab6a0() {
    DestroySetting<IniSettings>(DAT_1420bc188);
}
