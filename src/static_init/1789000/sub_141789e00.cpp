// name: Setting_bUseFaceGenPreprocessedHeads_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b06b0 is the setting "bUseFaceGenPreprocessedHeads:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b06b0[];

extern "C" void sub_141789e00() {
    DestroySetting<IniSettings>(bUseFaceGenPreprocessedHeads_General_Setting);
}
