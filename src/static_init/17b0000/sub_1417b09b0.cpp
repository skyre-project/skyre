// name: Setting_fAnimInterpSlop_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420c5ae0 is the setting "fAnimInterpSlop:Animation")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420c5ae0[];

extern "C" void sub_1417b09b0() {
    DestroySetting<IniSettings>(fAnimInterpSlop_Animation_Setting);
}
