// name: Setting_fUIMistMenu_CameraLookAtX_G_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb620 is the setting "fUIMistMenu_CameraLookAtX_G:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb620[];

extern "C" void sub_1417a8e50() {
    DestroySetting<IniSettings>(fUIMistMenu_CameraLookAtX_G_Interface_Setting);
}
