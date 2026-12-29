// name: Setting_sDirectoryName_CameraPath_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5db0 is the setting "sDirectoryName:CameraPath")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5db0[];

extern "C" void sub_1417964a0() {
    DestroySetting<IniSettings>(sDirectoryName_CameraPath_Setting);
}
