// name: Setting_iTake_CameraPath_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5dc8 is the setting "iTake:CameraPath")
#include "types/SettingInit.h"
extern "C" char DAT_1420b5dc8[];

extern "C" void sub_141795d10() {
    DestroySetting<IniSettings>(DAT_1420b5dc8);
}
