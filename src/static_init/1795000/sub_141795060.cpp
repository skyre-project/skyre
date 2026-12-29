// name: Setting_bEnableAutoDynamicResolution_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5870 is the setting "bEnableAutoDynamicResolution:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5870[];

extern "C" void sub_141795060() {
    DestroySetting<IniSettings>(bEnableAutoDynamicResolution_Display_Setting);
}
