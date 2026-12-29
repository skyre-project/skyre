// name: Setting_rUIMistMenu_AmbientXPosRGB_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb698 is the setting "rUIMistMenu_AmbientXPosRGB:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb698[];

extern "C" void sub_1417a9440() {
    DestroySetting<IniSettings>(rUIMistMenu_AmbientXPosRGB_Interface_Setting);
}
