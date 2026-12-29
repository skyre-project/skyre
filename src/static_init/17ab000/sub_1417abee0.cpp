// name: Setting_fMapLocalMarkerSelectionDist_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc338 is the setting "fMapLocalMarkerSelectionDist:MapMenu")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bc338[];

extern "C" void sub_1417abee0() {
    DestroySetting<IniSettings>(fMapLocalMarkerSelectionDist_MapMenu_Setting);
}
