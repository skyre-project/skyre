// name: Setting_fMenuKeyRepeatLong_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb3c8 is the setting "fMenuKeyRepeatLong:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb3c8[];

extern "C" void sub_1417a8880() {
    DestroySetting<IniSettings>(fMenuKeyRepeatLong_Interface_Setting);
}
