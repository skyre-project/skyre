// name: Setting_sGenericCraftKeywordName03_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afc90 is the setting "sGenericCraftKeywordName03")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420afc90[];

extern "C" void sub_14177f920() {
    DestroySetting<GameSettings>(sGenericCraftKeywordName03_Setting);
}
