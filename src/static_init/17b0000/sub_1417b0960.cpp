// name: Setting_fAnimInterpNearDist_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420c5ab0 is the setting "fAnimInterpNearDist:Animation")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420c5ab0[];

extern "C" void sub_1417b0960() {
    DestroySetting<IniSettings>(fAnimInterpNearDist_Animation_Setting);
}
