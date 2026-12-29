// name: Setting_fUIMistMenu_CameraX_G_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb5d8 is the setting "fUIMistMenu_CameraX_G:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb5d8[];

extern "C" void sub_1417a8f40() {
    DestroySetting<IniSettings>(fUIMistMenu_CameraX_G_Interface_Setting);
}
