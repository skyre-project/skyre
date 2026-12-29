// name: Setting_fASFadeOutTime_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b4aa0 is the setting "fASFadeOutTime:Audio")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b4aa0[];

extern "C" void sub_1417921b0() {
    DestroySetting<IniSettings>(fASFadeOutTime_Audio_Setting);
}
