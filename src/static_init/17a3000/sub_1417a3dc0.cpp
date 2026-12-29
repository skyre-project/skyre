// name: Setting_fPitchZeroBlendTime_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba4f0 is the setting "fPitchZeroBlendTime:Camera")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ba4f0[];

extern "C" void sub_1417a3dc0() {
    DestroySetting<IniSettings>(fPitchZeroBlendTime_Camera_Setting);
}
