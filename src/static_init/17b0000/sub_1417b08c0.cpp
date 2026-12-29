// name: Setting_fAnimInterpMaxTime_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420c5a98 is the setting "fAnimInterpMaxTime:Animation")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420c5a98[];

extern "C" void sub_1417b08c0() {
    DestroySetting<IniSettings>(fAnimInterpMaxTime_Animation_Setting);
}
