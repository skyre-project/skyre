// name: Setting_iFPS_CameraPath_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5d98 is the setting "iFPS:CameraPath")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5d98[];

extern "C" void sub_141795cc0() {
    DestroySetting<IniSettings>(iFPS_CameraPath_Setting);
}
