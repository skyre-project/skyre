// name: Setting_fPickRotationSpeed_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420baf78 is the setting "fPickRotationSpeed:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420baf78[];

extern "C" void sub_1417a7bc0() {
    DestroySetting<IniSettings>(DAT_1420baf78);
}
