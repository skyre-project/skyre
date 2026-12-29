// name: Setting_fLookTimeNormalizingTargetFramerate_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b85f0 is the setting "fLookTimeNormalizingTargetFramerate:Controls")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b85f0[];

extern "C" void sub_14179f260() {
    DestroySetting<IniSettings>(fLookTimeNormalizingTargetFramerate_Controls_Setting);
}
