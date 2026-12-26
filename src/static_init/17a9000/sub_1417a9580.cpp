// name: Setting_rUIMistMenu_AmbientZPosRGB_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb6f8 is the setting "rUIMistMenu_AmbientZPosRGB:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bb6f8[];

extern "C" void sub_1417a9580() {
    DestroySetting<IniSettings>(DAT_1420bb6f8);
}
