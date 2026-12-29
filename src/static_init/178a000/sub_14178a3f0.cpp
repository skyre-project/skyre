// name: Setting_bRenderSkinnedTrees_Trees_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b0a18 is the setting "bRenderSkinnedTrees:Trees")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0a18[];

extern "C" void sub_14178a3f0() {
    DestroySetting<IniPrefSettings>(bRenderSkinnedTrees_Trees_Setting);
}
