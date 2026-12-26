// name: Setting_fMaxMarkerSelectionDist_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc4b0 is the setting "fMaxMarkerSelectionDist:MapMenu")
#include "types/SettingInit.h"
extern "C" char DAT_1420bc4b0[];

extern "C" void sub_1417ac660() {
    DestroySetting<IniSettings>(DAT_1420bc4b0);
}
