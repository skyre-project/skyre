// name: Setting_fUIMistMenu_CameraLookAtY_G_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb638 is the setting "fUIMistMenu_CameraLookAtY_G:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb638[];

extern "C" void sub_1417a8ea0() {
    DestroySetting<IniSettings>(fUIMistMenu_CameraLookAtY_G_Interface_Setting);
}
