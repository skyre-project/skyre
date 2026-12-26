// name: Setting_fUIRaceSexLight2Y_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc158 is the setting "fUIRaceSexLight2Y:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bc158[];

extern "C" void sub_1417ab7e0() {
    DestroySetting<IniSettings>(DAT_1420bc158);
}
