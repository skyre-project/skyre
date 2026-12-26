// name: Setting_sOffsetID_CameraPath_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5d68 is the setting "sOffsetID:CameraPath")
#include "types/SettingInit.h"
extern "C" char DAT_1420b5d68[];

extern "C" void sub_141796450() {
    DestroySetting<IniSettings>(DAT_1420b5d68);
}
