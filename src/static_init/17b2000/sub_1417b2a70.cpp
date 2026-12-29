// name: Setting_iAutoViewMinDistance_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420cfa50 is the setting "iAutoViewMinDistance:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420cfa50[];

extern "C" void sub_1417b2a70() {
    DestroySetting<IniSettings>(iAutoViewMinDistance_Display_Setting);
}
