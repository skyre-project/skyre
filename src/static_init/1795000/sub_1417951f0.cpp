// name: Setting_bLoadMarkers_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6140 is the setting "bLoadMarkers:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b6140[];

extern "C" void sub_1417951f0() {
    DestroySetting<IniSettings>(bLoadMarkers_Display_Setting);
}
