// name: Setting_fPickMouseRotationSpeed_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420baf90 is the setting "fPickMouseRotationSpeed:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420baf90[];

extern "C" void sub_1417a7b70() {
    DestroySetting<IniSettings>(fPickMouseRotationSpeed_Interface_Setting);
}
