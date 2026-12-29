// name: Setting_fUILogoModel_MouseToPanSpeed_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb578 is the setting "fUILogoModel_MouseToPanSpeed:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb578[];

extern "C" void sub_1417a8bd0() {
    DestroySetting<IniSettings>(fUILogoModel_MouseToPanSpeed_Interface_Setting);
}
