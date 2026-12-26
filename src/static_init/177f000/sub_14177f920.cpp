// name: Setting_sGenericCraftKeywordName03_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afc90 is the setting "sGenericCraftKeywordName03")
#include "types/SettingInit.h"
extern "C" char DAT_1420afc90[];

extern "C" void sub_14177f920() {
    DestroySetting<GameSettings>(DAT_1420afc90);
}
