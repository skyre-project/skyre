// name: Setting_fUIMistMenu_CameraY_G_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb5f0 is the setting "fUIMistMenu_CameraY_G:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb5f0[];

extern "C" void sub_1417a8f90() {
    DestroySetting<IniSettings>(fUIMistMenu_CameraY_G_Interface_Setting);
}
