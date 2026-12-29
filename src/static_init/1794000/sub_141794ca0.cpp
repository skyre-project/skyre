// name: Setting_bRecord_CameraPath_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5d50 is the setting "bRecord:CameraPath")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5d50[];

extern "C" void sub_141794ca0() {
    DestroySetting<IniSettings>(bRecord_CameraPath_Setting);
}
