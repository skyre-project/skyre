// name: Setting_sGenericCraftKeywordName02_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afc78 is the setting "sGenericCraftKeywordName02")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420afc78[];

extern "C" void sub_14177f8d0() {
    DestroySetting<GameSettings>(sGenericCraftKeywordName02_Setting);
}
