// name: Setting_fUIMistMenu_CameraFOV_G_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb668 is the setting "fUIMistMenu_CameraFOV_G:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb668[];

extern "C" void sub_1417a8e00() {
    DestroySetting<IniSettings>(fUIMistMenu_CameraFOV_G_Interface_Setting);
}
