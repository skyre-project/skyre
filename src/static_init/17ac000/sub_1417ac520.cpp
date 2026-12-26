// name: Setting_fMapLoopFadeTimeSeconds_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc510 is the setting "fMapLoopFadeTimeSeconds:MapMenu")
#include "types/SettingInit.h"
extern "C" char DAT_1420bc510[];

extern "C" void sub_1417ac520() {
    DestroySetting<IniSettings>(DAT_1420bc510);
}
