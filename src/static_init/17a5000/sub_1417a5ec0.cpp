// name: Setting_uMaxCustomItemNameLength_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420baab0 is the setting "uMaxCustomItemNameLength:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420baab0[];

extern "C" void sub_1417a5ec0() {
    DestroySetting<IniSettings>(uMaxCustomItemNameLength_Interface_Setting);
}
