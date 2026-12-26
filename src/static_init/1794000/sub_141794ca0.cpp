// name: Setting_bRecord_CameraPath_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5d50 is the setting "bRecord:CameraPath")
#include "types/SettingInit.h"
extern "C" char DAT_1420b5d50[];

extern "C" void sub_141794ca0() {
    DestroySetting<IniSettings>(DAT_1420b5d50);
}
