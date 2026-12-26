// name: Setting_sStartingCellY_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5b40 is the setting "sStartingCellY:General")
#include "types/SettingInit.h"
extern "C" char DAT_1420b5b40[];

extern "C" void sub_141796a10() {
    DestroySetting<IniSettings>(DAT_1420b5b40);
}
