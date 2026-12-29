// name: Setting_bSaveOnRest_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420bc788 is the setting "bSaveOnRest")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bc788[];

extern "C" void sub_1417acf30() {
    DestroySetting<IniPrefSettings>(bSaveOnRest_Setting);
}
