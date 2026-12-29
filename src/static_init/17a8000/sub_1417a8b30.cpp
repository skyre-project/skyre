// name: Setting_fUILogoModel_FadeSecs_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb4e8 is the setting "fUILogoModel_FadeSecs:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb4e8[];

extern "C" void sub_1417a8b30() {
    DestroySetting<IniSettings>(fUILogoModel_FadeSecs_Interface_Setting);
}
