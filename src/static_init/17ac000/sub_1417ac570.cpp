// name: Setting_fMapMenuNearClipPlane_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc498 is the setting "fMapMenuNearClipPlane:MapMenu")
#include "types/SettingInit.h"
extern "C" char DAT_1420bc498[];

extern "C" void sub_1417ac570() {
    DestroySetting<IniSettings>(DAT_1420bc498);
}
