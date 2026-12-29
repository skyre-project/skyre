// name: Setting_fAutosaveEveryXMins_SaveGame_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b5450 is the setting "fAutosaveEveryXMins:SaveGame")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5450[];

extern "C" void sub_141793a00() {
    DestroySetting<IniPrefSettings>(fAutosaveEveryXMins_SaveGame_Setting);
}
