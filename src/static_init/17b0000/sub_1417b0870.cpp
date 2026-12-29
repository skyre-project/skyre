// name: Setting_fAnimInterpFarDist_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420c5ac8 is the setting "fAnimInterpFarDist:Animation")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420c5ac8[];

extern "C" void sub_1417b0870() {
    DestroySetting<IniSettings>(fAnimInterpFarDist_Animation_Setting);
}
