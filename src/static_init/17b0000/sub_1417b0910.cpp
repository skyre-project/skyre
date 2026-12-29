// name: Setting_fAnimInterpMinTime_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420c5a80 is the setting "fAnimInterpMinTime:Animation")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420c5a80[];

extern "C" void sub_1417b0910() {
    DestroySetting<IniSettings>(fAnimInterpMinTime_Animation_Setting);
}
