// name: Setting_bUseOptimizedTextureLoading_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079030 is the setting "bUseOptimizedTextureLoading:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142079030[];

extern "C" void sub_1417411f0() {
    DestroySetting<IniSettings>(bUseOptimizedTextureLoading_General_Setting);
}
