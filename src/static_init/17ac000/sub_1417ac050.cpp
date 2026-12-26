// name: Setting_fMapTransitionSpeed_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc370 is the setting "fMapTransitionSpeed:MapMenu")
#include "types/SettingInit.h"
extern "C" char DAT_1420bc370[];

extern "C" void sub_1417ac050() {
    DestroySetting<IniSettings>(DAT_1420bc370);
}
