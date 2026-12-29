// name: Setting_fGamma_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d0340 is the setting "fGamma:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d0340[];

extern "C" void sub_1417b3200() {
    DestroySetting<IniPrefSettings>(fGamma_Display_Setting);
}
