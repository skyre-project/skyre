// name: Setting_bCheckCellOffsetsOnInit_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207be08 is the setting "bCheckCellOffsetsOnInit:General")
#include "types/SettingInit.h"
extern "C" char DAT_14207be08[];

extern "C" void sub_141749800() {
    DestroySetting<IniSettings>(DAT_14207be08);
}
