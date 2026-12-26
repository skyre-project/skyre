// name: Setting_fUIRaceSexLight2DiffuseColorG_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc1a0 is the setting "fUIRaceSexLight2DiffuseColorG:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bc1a0[];

extern "C" void sub_1417ab650() {
    DestroySetting<IniSettings>(DAT_1420bc1a0);
}
