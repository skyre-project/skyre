// name: Setting_bCreate_Maps_Enable_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077d00 is the setting "bCreate Maps Enable:General")
#include "types/SettingInit.h"
extern "C" char DAT_142077d00[];

extern "C" void sub_1417404f0() {
    DestroySetting<IniSettings>(DAT_142077d00);
}
