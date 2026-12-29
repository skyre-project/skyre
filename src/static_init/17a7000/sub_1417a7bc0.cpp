// name: Setting_fPickRotationSpeed_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420baf78 is the setting "fPickRotationSpeed:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420baf78[];

extern "C" void sub_1417a7bc0() {
    DestroySetting<IniSettings>(fPickRotationSpeed_Interface_Setting);
}
