// name: Setting_sNif_CameraPath_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5d80 is the setting "sNif:CameraPath")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5d80[];

extern "C" void sub_1417964f0() {
    DestroySetting<IniSettings>(sNif_CameraPath_Setting);
}
