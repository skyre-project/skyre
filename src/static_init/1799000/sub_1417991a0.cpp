// name: Setting_fMinPathLookAtPointDist_HeadTracking_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6b18 is the setting "fMinPathLookAtPointDist:HeadTracking")
#include "types/SettingInit.h"
extern "C" char DAT_1420b6b18[];

extern "C" void sub_1417991a0() {
    DestroySetting<IniSettings>(DAT_1420b6b18);
}
