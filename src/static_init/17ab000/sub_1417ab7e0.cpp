// name: Setting_fUIRaceSexLight2Y_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc158 is the setting "fUIRaceSexLight2Y:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bc158[];

extern "C" void sub_1417ab7e0() {
    DestroySetting<IniSettings>(fUIRaceSexLight2Y_Interface_Setting);
}
