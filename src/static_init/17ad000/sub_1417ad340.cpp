// name: Setting_fHUDOpacity_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420bc818 is the setting "fHUDOpacity")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bc818[];

extern "C" void sub_1417ad340() {
    DestroySetting<IniPrefSettings>(fHUDOpacity_Setting);
}
