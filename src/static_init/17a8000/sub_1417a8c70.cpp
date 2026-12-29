// name: Setting_fUILogoModel_MouseToZoomSpeed_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb5a8 is the setting "fUILogoModel_MouseToZoomSpeed:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb5a8[];

extern "C" void sub_1417a8c70() {
    DestroySetting<IniSettings>(fUILogoModel_MouseToZoomSpeed_Interface_Setting);
}
