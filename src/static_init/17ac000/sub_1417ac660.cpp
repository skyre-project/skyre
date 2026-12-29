// name: Setting_fMaxMarkerSelectionDist_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc4b0 is the setting "fMaxMarkerSelectionDist:MapMenu")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bc4b0[];

extern "C" void sub_1417ac660() {
    DestroySetting<IniSettings>(fMaxMarkerSelectionDist_MapMenu_Setting);
}
