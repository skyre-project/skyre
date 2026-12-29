// name: Setting_fUILogoModel_ThumbstickToZoomSpeed_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb5c0 is the setting "fUILogoModel_ThumbstickToZoomSpeed:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb5c0[];

extern "C" void sub_1417a8db0() {
    DestroySetting<IniSettings>(fUILogoModel_ThumbstickToZoomSpeed_Interface_Setting);
}
