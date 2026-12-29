// name: Setting_bUseSpeedSampler_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420c5ca0 is the setting "bUseSpeedSampler:Animation")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420c5ca0[];

extern "C" void sub_1417b0af0() {
    DestroySetting<IniSettings>(bUseSpeedSampler_Animation_Setting);
}
