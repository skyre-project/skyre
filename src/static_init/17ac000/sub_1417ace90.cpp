// name: Setting_bCrosshairEnabled_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420bc8c0 is the setting "bCrosshairEnabled")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bc8c0[];

extern "C" void sub_1417ace90() {
    DestroySetting<IniPrefSettings>(bCrosshairEnabled_Setting);
}
