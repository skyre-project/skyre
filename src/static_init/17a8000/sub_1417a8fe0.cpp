// name: Setting_fUIMistMenu_CameraZ_G_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb608 is the setting "fUIMistMenu_CameraZ_G:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb608[];

extern "C" void sub_1417a8fe0() {
    DestroySetting<IniSettings>(fUIMistMenu_CameraZ_G_Interface_Setting);
}
