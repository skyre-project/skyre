// name: Setting_bInitiallyLoadAllClips_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8b38 is the setting "bInitiallyLoadAllClips:Animation")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b8b38[];

extern "C" void sub_1417a0420() {
    DestroySetting<IniSettings>(bInitiallyLoadAllClips_Animation_Setting);
}
