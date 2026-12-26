// name: Setting_strPlayerCharacterBehavior1stPGraph_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b72a0 is the setting "strPlayerCharacterBehavior1stPGraph:Animation")
#include "types/SettingInit.h"
extern "C" char DAT_1420b72a0[];

extern "C" void sub_14179cda0() {
    DestroySetting<IniSettings>(DAT_1420b72a0);
}
