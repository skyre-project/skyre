// name: Setting_uiMaxSkinnedTreesToRender_Trees_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b0a48 is the setting "uiMaxSkinnedTreesToRender:Trees")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0a48[];

extern "C" void sub_14178a440() {
    DestroySetting<IniPrefSettings>(uiMaxSkinnedTreesToRender_Trees_Setting);
}
