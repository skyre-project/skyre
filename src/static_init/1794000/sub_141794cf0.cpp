// name: Setting_bStart_CameraPath_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5d38 is the setting "bStart:CameraPath")
#include "types/SettingInit.h"
extern "C" char DAT_1420b5d38[];

extern "C" void sub_141794cf0() {
    DestroySetting<IniSettings>(DAT_1420b5d38);
}
