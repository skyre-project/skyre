// name: Setting_fPathLookAtPointTime_HeadTracking_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6b48 is the setting "fPathLookAtPointTime:HeadTracking")
#include "types/SettingInit.h"
extern "C" char DAT_1420b6b48[];

extern "C" void sub_141799240() {
    DestroySetting<IniSettings>(DAT_1420b6b48);
}
