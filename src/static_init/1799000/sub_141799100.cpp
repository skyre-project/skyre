// name: Setting_fMaxPathLookAtPointDist_HeadTracking_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6b30 is the setting "fMaxPathLookAtPointDist:HeadTracking")
#include "types/SettingInit.h"
extern "C" char DAT_1420b6b30[];

extern "C" void sub_141799100() {
    DestroySetting<IniSettings>(DAT_1420b6b30);
}
