// name: Setting_fLookTimeNormalizingTargetFramerate_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b85f0 is the setting "fLookTimeNormalizingTargetFramerate:Controls")
#include "types/SettingInit.h"
extern "C" char DAT_1420b85f0[];

extern "C" void sub_14179f260() {
    DestroySetting<IniSettings>(DAT_1420b85f0);
}
