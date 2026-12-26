// name: Setting_fIdleChangeClearTime_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7020 is the setting "fIdleChangeClearTime:Animation")
#include "types/SettingInit.h"
extern "C" char DAT_1420b7020[];

extern "C" void sub_14179a3f0() {
    DestroySetting<IniSettings>(DAT_1420b7020);
}
