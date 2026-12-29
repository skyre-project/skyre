// name: Setting_bWriteTACOutputToFile_Debug_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077bb0 is the setting "bWriteTACOutputToFile:Debug")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142077bb0[];

extern "C" void sub_14173edd0() {
    DestroySetting<IniSettings>(bWriteTACOutputToFile_Debug_Setting);
}
