// name: Setting_fUIRaceSexLight2Z_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc170 is the setting "fUIRaceSexLight2Z:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bc170[];

extern "C" void sub_1417ab830() {
    DestroySetting<IniSettings>(fUIRaceSexLight2Z_Interface_Setting);
}
