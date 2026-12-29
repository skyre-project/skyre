// name: Setting_fUIMistMenu_CameraLookAtZ_G_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb650 is the setting "fUIMistMenu_CameraLookAtZ_G:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb650[];

extern "C" void sub_1417a8ef0() {
    DestroySetting<IniSettings>(fUIMistMenu_CameraLookAtZ_G_Interface_Setting);
}
