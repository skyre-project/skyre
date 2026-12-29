// name: Setting_fUILogoModel_MouseThreshold_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb530 is the setting "fUILogoModel_MouseThreshold:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb530[];

extern "C" void sub_1417a8b80() {
    DestroySetting<IniSettings>(fUILogoModel_MouseThreshold_Interface_Setting);
}
