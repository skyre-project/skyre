// name: Setting_bInitiallyLoadAllClips_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8b38 is the setting "bInitiallyLoadAllClips:Animation")
#include "types/SettingInit.h"
extern "C" char DAT_1420b8b38[];

extern "C" void sub_1417a0420() {
    DestroySetting<IniSettings>(DAT_1420b8b38);
}
