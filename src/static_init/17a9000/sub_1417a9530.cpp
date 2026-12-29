// name: Setting_rUIMistMenu_AmbientZNegRGB_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb6e0 is the setting "rUIMistMenu_AmbientZNegRGB:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb6e0[];

extern "C" void sub_1417a9530() {
    DestroySetting<IniSettings>(rUIMistMenu_AmbientZNegRGB_Interface_Setting);
}
