// name: Setting_bCheckCellOffsetsOnInit_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207be08 is the setting "bCheckCellOffsetsOnInit:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207be08[];

extern "C" void sub_141749800() {
    DestroySetting<IniSettings>(bCheckCellOffsetsOnInit_General_Setting);
}
