// name: Setting_iUpdateActorsPerFrame_HeadTracking_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6aa0 is the setting "iUpdateActorsPerFrame:HeadTracking")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b6aa0[];

extern "C" void sub_141799670() {
    DestroySetting<IniSettings>(iUpdateActorsPerFrame_HeadTracking_Setting);
}
