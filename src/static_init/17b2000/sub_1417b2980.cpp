// name: Setting_bAutoViewDistance_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420cfa08 is the setting "bAutoViewDistance:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420cfa08[];

extern "C" void sub_1417b2980() {
    DestroySetting<IniSettings>(bAutoViewDistance_Display_Setting);
}
