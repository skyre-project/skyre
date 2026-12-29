// name: Setting_bDisplayBoundingVolumes_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5d08 is the setting "bDisplayBoundingVolumes:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5d08[];

extern "C" void sub_141794f20() {
    DestroySetting<IniSettings>(bDisplayBoundingVolumes_General_Setting);
}
