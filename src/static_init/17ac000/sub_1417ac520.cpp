// name: Setting_fMapLoopFadeTimeSeconds_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc510 is the setting "fMapLoopFadeTimeSeconds:MapMenu")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bc510[];

extern "C" void sub_1417ac520() {
    DestroySetting<IniSettings>(fMapLoopFadeTimeSeconds_MapMenu_Setting);
}
