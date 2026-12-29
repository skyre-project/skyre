// name: Setting_fTreesMidLODSwitchDist_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d6790 is the setting "fTreesMidLODSwitchDist:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d6790[];

extern "C" void sub_1417c0fe0() {
    DestroySetting<IniPrefSettings>(fTreesMidLODSwitchDist_Display_Setting);
}
