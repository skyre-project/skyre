// name: Setting_bFootIK_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420c5af8 is the setting "bFootIK:Animation")
#include "types/SettingInit.h"
extern "C" char DAT_1420c5af8[];

extern "C" void sub_1417b0820() {
    DestroySetting<IniSettings>(DAT_1420c5af8);
}
