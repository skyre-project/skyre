// name: Setting_rUIMistMenu_AmbientYPosRGB_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb6c8 is the setting "rUIMistMenu_AmbientYPosRGB:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb6c8[];

extern "C" void sub_1417a94e0() {
    DestroySetting<IniSettings>(rUIMistMenu_AmbientYPosRGB_Interface_Setting);
}
