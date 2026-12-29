// name: Setting_bShowMarkers_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6128 is the setting "bShowMarkers:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b6128[];

extern "C" void sub_1417953d0() {
    DestroySetting<IniSettings>(bShowMarkers_Display_Setting);
}
