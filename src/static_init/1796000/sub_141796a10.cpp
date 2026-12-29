// name: Setting_sStartingCellY_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5b40 is the setting "sStartingCellY:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5b40[];

extern "C" void sub_141796a10() {
    DestroySetting<IniSettings>(sStartingCellY_General_Setting);
}
