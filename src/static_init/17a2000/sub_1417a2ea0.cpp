// name: Setting_sDeathCameraEffect_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba030 is the setting "sDeathCameraEffect:Audio")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ba030[];

extern "C" void sub_1417a2ea0() {
    DestroySetting<IniSettings>(sDeathCameraEffect_Audio_Setting);
}
