// name: Setting_fGlobalSaturationBoost_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d7ce8 is the setting "fGlobalSaturationBoost:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d7ce8[];

extern "C" void sub_1417c3b70() {
    DestroySetting<IniSettings>(fGlobalSaturationBoost_Display_Setting);
}
