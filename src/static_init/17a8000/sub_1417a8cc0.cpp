// name: Setting_fUILogoModel_RotationPauseDuration_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb560 is the setting "fUILogoModel_RotationPauseDuration:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb560[];

extern "C" void sub_1417a8cc0() {
    DestroySetting<IniSettings>(fUILogoModel_RotationPauseDuration_Interface_Setting);
}
