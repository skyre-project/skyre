// name: Setting_fCameraCasterFadeSittingRadius_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3c10 is the setting "fCameraCasterFadeSittingRadius:HAVOK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b3c10[];

extern "C" void sub_141790330() {
    DestroySetting<IniSettings>(fCameraCasterFadeSittingRadius_HAVOK_Setting);
}
