// name: Setting_rUIMistMenu_AmbientZPosRGB_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb6f8 is the setting "rUIMistMenu_AmbientZPosRGB:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb6f8[];

extern "C" void sub_1417a9580() {
    DestroySetting<IniSettings>(rUIMistMenu_AmbientZPosRGB_Interface_Setting);
}
