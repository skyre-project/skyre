// name: Setting_uiResolutionChangeInterval_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d0490 is the setting "uiResolutionChangeInterval:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d0490[];

extern "C" void sub_1417b3580() {
    DestroySetting<IniSettings>(uiResolutionChangeInterval_Display_Setting);
}
