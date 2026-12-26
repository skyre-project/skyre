// name: Setting_fAnimInterpMaxTime_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420c5a98 is the setting "fAnimInterpMaxTime:Animation")
#include "types/SettingInit.h"
extern "C" char DAT_1420c5a98[];

extern "C" void sub_1417b08c0() {
    DestroySetting<IniSettings>(DAT_1420c5a98);
}
