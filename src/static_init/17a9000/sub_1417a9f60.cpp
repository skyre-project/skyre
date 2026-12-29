// name: Setting_bShowTutorials_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bba40 is the setting "bShowTutorials:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bba40[];

extern "C" void sub_1417a9f60() {
    DestroySetting<IniSettings>(bShowTutorials_Interface_Setting);
}
